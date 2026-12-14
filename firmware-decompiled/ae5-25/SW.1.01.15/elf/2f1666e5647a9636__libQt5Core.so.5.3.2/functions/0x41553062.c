// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415508b4、FUN_41552e18、FUN_41552dd0、FUN_415527ee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41553062
// 地址：0x41553062
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41553062(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  undefined1 auStack_34 [16];

  iVar2 = param_2;
  while (iVar2 < (param_3 + -1) / 2) {
    iVar3 = (iVar2 + 1) * 2;
    iVar1 = (iVar2 + 1) * 0x18;
    iVar1 = FUN_415508b4(&param_5,iVar1 + param_1,iVar1 + -0xc + param_1);
    if (iVar1 != 0) {
      iVar3 = iVar3 + -1;
    }
    FUN_41552e18(iVar2 * 0xc + param_1,iVar3 * 0xc + param_1);
    iVar2 = iVar3;
  }
  if ((-1 < param_3 << 0x1f) && (iVar2 == (param_3 + -2) / 2)) {
    iVar3 = iVar2 + 1;
    iVar1 = iVar2 * 0xc;
    iVar2 = iVar3 * 2 + -1;
    FUN_41552e18(iVar1 + param_1,iVar3 * 0x18 + param_1 + -0xc);
  }
  local_38 = param_5;
  FUN_41552dd0(auStack_34,param_4);
  iVar1 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
  while (iVar3 = iVar1 >> 1, param_2 < iVar2) {
    iVar4 = iVar3 * 0xc + param_1;
    iVar1 = FUN_415508b4(&local_38,iVar4,auStack_34);
    if (iVar1 == 0) break;
    FUN_41552e18(iVar2 * 0xc + param_1,iVar4);
    iVar1 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
    iVar2 = iVar3;
  }
  FUN_41552e18(iVar2 * 0xc + param_1,auStack_34);
  FUN_415527ee(auStack_34);
  return;
}
