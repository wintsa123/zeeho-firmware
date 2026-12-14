// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028a06、FUN_000287b2，根据条件分支处理，返回处理结果。
// 名称：FUN_00028a50
// 地址：0x28a50
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00028a50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  FUN_00028a06();
  iVar2 = *param_1;
  iVar1 = FUN_000287b2(iVar2,param_2);
  if (iVar1 == 0) {
    iVar1 = iVar2 + 8;
  }
  return iVar1;
}
