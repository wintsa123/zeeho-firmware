// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de8492，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de8576
// 地址：0x2de8576
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8576(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;

  iVar1 = FUN_ram_02de8492();
  *param_2 = iVar1;
  if (iVar1 == -1) {
    return 0x12;
  }
  if (*(char *)(param_1 + 0x368) == '\x01') {
    *param_4 = 1;
  }
  return 0;
}
