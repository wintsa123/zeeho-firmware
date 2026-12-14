// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cee0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000351f0
// 地址：0x351f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000351f0(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar1 = FUN_0002cee0(*param_3);
  iVar2 = param_3[1] + iVar1 / 1000;
  uVar3 = (iVar1 % 1000) * 1000 + param_3[2];
  uVar4 = uVar3;
  if (999999 < uVar3) {
    iVar2 = iVar2 + 1;
    uVar4 = uVar3 - 0xf4000;
  }
  iVar2 = iVar2 - param_1;
  if (999999 < uVar3) {
    uVar4 = uVar4 - 0x240;
  }
  if ((iVar2 < 0) || (iVar5 = uVar4 - param_2, iVar5 < -999 && iVar2 == 0)) {
    iVar6 = 0;
    *param_4 = 0;
  }
  else {
    if (iVar5 < -999) {
      iVar2 = iVar2 + -1;
    }
    iVar6 = iVar5 / 1000;
    if (iVar5 < -999) {
      iVar6 = iVar6 + 1000;
    }
    if (iVar2 < 0x20c49c) {
      iVar6 = iVar2 * 1000 + iVar6;
    }
    else {
      iVar6 = 0x7fffffff;
    }
    *param_4 = iVar6;
  }
  if (iVar1 < iVar6) {
    param_3[1] = param_1;
    param_3[2] = param_2;
    *param_4 = iVar1;
    iVar6 = iVar1;
  }
  return iVar6 == 0;
}
