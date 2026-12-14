// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00034514、FUN_00035004、strrchr、__isoc99_sscanf，使用字符串 "device"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036a0c
// 地址：0x36a0c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00036a0c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte abStack_1028 [4100];

  iVar2 = FUN_00034514();
  if ((iVar2 == 0) || (bVar1 = *(byte *)(iVar2 + 0x1c), (int)((uint)bVar1 << 0x1e) < 0)) {
    return -0x16;
  }
  if ((bVar1 & 1) == 0) {
    *(byte *)(iVar2 + 0x1c) = bVar1 | 2;
    iVar3 = FUN_00035004(param_1,abStack_1028,0xfff,"device");
    if (iVar3 < 0) {
      return iVar3;
    }
    abStack_1028[iVar3] = bVar1 & 1;
    pcVar4 = strrchr((char *)abStack_1028,0x2f);
    if ((pcVar4 == (char *)0x0) ||
       (iVar3 = __isoc99_sscanf(pcVar4 + 1,"%u:%u:%u:%u",iVar2 + 0xc,iVar2 + 0x10,iVar2 + 0x14,
                                iVar2 + 0x18), iVar3 != 4)) {
      return -1;
    }
    *(byte *)(iVar2 + 0x1c) = *(byte *)(iVar2 + 0x1c) | 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar2 + 0xc);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar2 + 0x10);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(iVar2 + 0x14);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(iVar2 + 0x18);
  }
  *(byte *)(iVar2 + 0x1c) = *(byte *)(iVar2 + 0x1c) & 0xfd;
  return 0;
}
