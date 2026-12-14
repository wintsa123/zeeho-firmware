// 功能：把 IPv4 地址映射为 ARP 硬件组播地址：按设备类型支持 InfiniBand、以太网/令牌环 0x5e 映射、FireWire 等，普通设备复制广播/组播硬件地址，不支持时返回 -EINVAL。
// 名称：arp_mc_map
// 地址：0xc06766a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arp_mc_map(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  byte bVar6;
  undefined1 uVar5;
  undefined1 uVar4;

  uVar3 = *(ushort *)(param_3 + 0x154);
  uVar4 = (undefined1)((uint)param_1 >> 0x18);
  uVar5 = (undefined1)((uint)param_1 >> 0x10);
  bVar6 = (byte)((uint)param_1 >> 8);
  if (uVar3 == 0x20) {
    bVar1 = *(byte *)(param_3 + 0x205);
    *(undefined1 *)param_2 = 0;
    *(undefined1 *)((int)param_2 + 1) = 0xff;
    *(byte *)((int)param_2 + 5) = bVar1 & 0xf | 0x10;
    *(undefined1 *)((int)param_2 + 2) = 0xff;
    *(undefined1 *)((int)param_2 + 3) = 0xff;
    *(undefined1 *)(param_2 + 1) = 0xff;
    *(undefined1 *)((int)param_2 + 6) = 0x40;
    *(undefined1 *)((int)param_2 + 7) = 0x1b;
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0x208);
    uVar2 = *(undefined1 *)(param_3 + 0x209);
    *(undefined1 *)((int)param_2 + 10) = 0;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
    *(undefined1 *)((int)param_2 + 9) = uVar2;
    *(undefined1 *)(param_2 + 3) = 0;
    *(undefined1 *)((int)param_2 + 0xd) = 0;
    *(undefined1 *)((int)param_2 + 0xe) = 0;
    *(undefined1 *)((int)param_2 + 0xf) = 0;
    *(undefined1 *)((int)param_2 + 0x13) = uVar4;
    *(undefined1 *)((int)param_2 + 0x12) = uVar5;
    *(byte *)((int)param_2 + 0x11) = bVar6;
    *(byte *)(param_2 + 4) = (byte)param_1 & 0xf;
    return 0;
  }
  if (uVar3 < 0x21) {
    if ((uVar3 == 1) || (uVar3 == 6)) goto LAB_c06766ee;
  }
  else {
    if (uVar3 == 0x306) {
LAB_c06766ee:
      *(undefined1 *)((int)param_2 + 5) = uVar4;
      *(byte *)((int)param_2 + 3) = bVar6 & 0x7f;
      *(undefined1 *)(param_2 + 1) = uVar5;
      *(undefined1 *)((int)param_2 + 1) = 0;
      *(undefined1 *)param_2 = 1;
      *(undefined1 *)((int)param_2 + 2) = 0x5e;
      return 0;
    }
    if (uVar3 == 0x30a) {
      if (((*(char *)(param_3 + 0x200) == '\0' && *(char *)(param_3 + 0x201) == '\0') &&
          *(char *)(param_3 + 0x202) == '\0') && *(char *)(param_3 + 0x203) == '\0') {
        *param_2 = param_1;
      }
      else {
        *param_2 = *(undefined4 *)(param_3 + 0x200);
      }
      return 0;
    }
  }
  if (param_4 == 0) {
    return 0xffffffea;
  }
  mmiocpy(param_2,(void *)(param_3 + 0x200),(uint)*(byte *)(param_3 + 0x17f));
  return 0;
}
