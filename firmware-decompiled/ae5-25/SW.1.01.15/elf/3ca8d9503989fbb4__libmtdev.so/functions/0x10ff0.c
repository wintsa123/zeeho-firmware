// 功能：实现 mtdev_configure：处理相关业务逻辑；调用 ioctl、__errno_location、FUN_00010f30、mtdev_has_mt_event、FUN_00010c48，操作全局量 UNK_0001285c、DAT_00012888，根据条件分支处理，包含循环遍历。
// 名称：mtdev_configure
// 地址：0x10ff0
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int mtdev_configure(uint *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_20 [8];

  while (iVar2 = ioctl(param_2,0x80084523,auStack_20), iVar2 == -1) {
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      return -1;
    }
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  FUN_00010f30(param_1,0x2f,auStack_20,param_2);
  puVar4 = (undefined4 *)&UNK_0001285c;
  uVar3 = 0x30;
  while (FUN_00010f30(param_1,uVar3,auStack_20,param_2), puVar4 != &DAT_00012888) {
    puVar4 = puVar4 + 1;
    uVar3 = *puVar4;
  }
  iVar2 = mtdev_has_mt_event(param_1,0x35);
  if (iVar2 == 0) {
    *param_1 = 0;
    iVar2 = mtdev_has_mt_event(param_1,0x35);
  }
  else {
    iVar2 = mtdev_has_mt_event(param_1,0x36);
    *param_1 = (uint)(iVar2 != 0);
    iVar2 = mtdev_has_mt_event(param_1,0x35);
  }
  if (iVar2 == 0) {
    FUN_00010c48(param_1 + 0x31,0,param_2);
    iVar2 = mtdev_has_mt_event(param_1,0x36);
  }
  else {
    iVar2 = mtdev_has_mt_event(param_1,0x36);
  }
  if (iVar2 == 0) {
    FUN_00010c48(param_1 + 0x37,1,param_2);
    iVar2 = mtdev_has_mt_event(param_1,0x3a);
  }
  else {
    iVar2 = mtdev_has_mt_event(param_1,0x3a);
  }
  if (iVar2 == 0) {
    FUN_00010c48(param_1 + 0x4f,0x18,param_2);
    iVar2 = mtdev_has_mt_event(param_1,0x39);
  }
  else {
    iVar2 = mtdev_has_mt_event(param_1,0x39);
  }
  if (iVar2 == 0) {
    mtdev_set_abs_minimum(param_1,0x39,0);
    mtdev_set_abs_maximum(param_1,0x39,0xffff);
  }
  FUN_00010cb4(param_1,0x35,0xfa);
  FUN_00010cb4(param_1,0x36,0xfa);
  FUN_00010cb4(param_1,0x30,100);
  FUN_00010cb4(param_1,0x31,100);
  FUN_00010cb4(param_1,0x32,100);
  FUN_00010cb4(param_1,0x33,100);
  FUN_00010cb4(param_1,0x34,10);
  if (param_1[1] == 0) {
    return 0;
  }
  mtdev_set_slots(param_1,param_2);
  return 0;
}
