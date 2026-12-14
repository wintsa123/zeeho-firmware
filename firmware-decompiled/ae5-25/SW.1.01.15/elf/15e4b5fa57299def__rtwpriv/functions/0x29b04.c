// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000282e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029b04
// 地址：0x29b04
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00029b04(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = FUN_000282e4();
  if (iVar1 == -1) {
    return 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 8);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 8 + 4);
  }
  return 0;
}
