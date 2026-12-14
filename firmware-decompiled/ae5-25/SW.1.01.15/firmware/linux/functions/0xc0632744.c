// 功能：应用虚拟功能（VF）配置：解析 IFLA_VFINFO_LIST、IFLA_VF_INFO，按 VF 编号查找并调用驱动的 ndo_set_vf_mac/vlan/tx_rate/spoofchk/trust/link_state 等回调，未实现返回 -EOPNOTSUPP。
// 名称：do_setvfinfo
// 地址：0xc0632744
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_setvfinfo(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  undefined1 auStack_60 [52];
  undefined4 uStack_2c;

  iVar1 = *(int *)(param_2 + 4);
  iVar5 = *(int *)(param_1 + 0x130);
  if (iVar1 == 0) {
    iVar1 = -0x16;
  }
  else {
    if (0x7ffffffe < *(uint *)(iVar1 + 4)) {
      return -0x16;
    }
    if (*(code **)(iVar5 + 0x5c) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 0x5c))(param_1,*(uint *)(iVar1 + 4),iVar1 + 8);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 != 0) {
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if (*(code **)(iVar5 + 0x60) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 0x60))
                      (param_1,*(uint *)(iVar2 + 4),*(undefined2 *)(iVar2 + 8),
                       *(undefined1 *)(iVar2 + 0xc),0x81);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  puVar6 = *(ushort **)(param_2 + 0x30);
  if (puVar6 != (ushort *)0x0) {
    if (*(code **)(iVar5 + 0x60) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = *puVar6 - 4;
    if (iVar1 < 4) {
      return -0x16;
    }
    uVar3 = (uint)puVar6[2];
    if (uVar3 < 4) {
      return -0x16;
    }
    if (iVar1 < (int)uVar3) {
      return -0x16;
    }
    if ((puVar6[3] & 0x3fff) != 1) {
      return -0x16;
    }
    if ((int)(uVar3 - 4) < 4) {
      return -0x16;
    }
    uVar3 = uVar3 + 3 & 0xfffffffc;
    if (((3 < (int)(iVar1 - uVar3)) &&
        (uVar4 = (uint)*(ushort *)((int)puVar6 + uVar3 + 4), 3 < uVar4)) &&
       ((int)uVar4 <= (int)(iVar1 - uVar3))) {
      if ((*(ushort *)((int)puVar6 + uVar3 + 6) & 0x3fff) != 1) {
        return -0x16;
      }
      if ((int)(uVar4 - 4) < 4) {
        return -0x16;
      }
      return -0x5f;
    }
    if (0x7ffffffe < *(uint *)(puVar6 + 4)) {
      return -0x16;
    }
    iVar1 = (**(code **)(iVar5 + 0x60))
                      (param_1,*(uint *)(puVar6 + 4),puVar6[6],(char)puVar6[8],puVar6[10]);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 != 0) {
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if (*(code **)(iVar5 + 0x70) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 0x70))(param_1,*(uint *)(iVar2 + 4),auStack_60);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(code **)(iVar5 + 100) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 100))
                      (param_1,*(undefined4 *)(iVar2 + 4),uStack_2c,*(undefined4 *)(iVar2 + 8));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar2 != 0) {
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if (*(code **)(iVar5 + 100) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 100))
                      (param_1,*(uint *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                       *(undefined4 *)(iVar2 + 0xc));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 != 0) {
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if (*(code **)(iVar5 + 0x68) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 0x68))(param_1,*(uint *)(iVar2 + 4),*(int *)(iVar2 + 8) != 0);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_2 + 0x14);
  if (iVar2 != 0) {
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if (*(code **)(iVar5 + 0x74) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 0x74))(param_1,*(uint *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_2 + 0x1c);
  if (iVar2 != 0) {
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if (*(code **)(iVar5 + 0x88) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 0x88))(param_1,*(uint *)(iVar2 + 4),*(int *)(iVar2 + 8) != 0);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_2 + 0x24);
  if (iVar2 != 0) {
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if (*(code **)(iVar5 + 0x6c) == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (**(code **)(iVar5 + 0x6c))(param_1,*(uint *)(iVar2 + 4),*(int *)(iVar2 + 8) != 0);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar2 = *(int *)(param_2 + 0x28);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 == 0) {
      return iVar1;
    }
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if ((*(int *)(iVar5 + 0x84) != 0) && (*(short *)(param_1 + 0x154) == 0x20)) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x130) + 0x84))
                        (param_1,*(uint *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0xc),
                         *(undefined4 *)(iVar2 + 0x10),0xb);
      return iVar1;
    }
  }
  else {
    if (0x7ffffffe < *(uint *)(iVar2 + 4)) {
      return -0x16;
    }
    if ((*(int *)(iVar5 + 0x84) != 0) && (*(short *)(param_1 + 0x154) == 0x20)) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x130) + 0x84))
                        (param_1,*(uint *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0xc),
                         *(undefined4 *)(iVar2 + 0x10),10);
      return iVar1;
    }
  }
  return -0x5f;
}
