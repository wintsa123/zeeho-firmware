// 功能：功能未能确认；可见返回表达式 bVar1 ^ 1。
// 名称：FUN_00013638
// 地址：0x13638
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

byte FUN_00013638(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(*(int **)(param_1 + 0x44),param_2,0);
  if (iVar2 == 0) {
    fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",param_2,0,0);
    return 0;
  }
  bVar1 = FUN_000131cc(param_1);
  return bVar1 ^ 1;
}
