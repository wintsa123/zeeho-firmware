// 功能：内部函数：作为内部辅助例程执行数据处理；调用 aligned_alloc、FUN_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。
// 名称：FUN_00019dd8
// 地址：0x19dd8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019dd8(uint param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 < 4) {
    param_1 = 4;
  }
  iVar1 = aligned_alloc(param_1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_2);
  }
  return;
}
