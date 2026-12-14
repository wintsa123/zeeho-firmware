// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fclose，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00010d7c
// 地址：0x10d7c
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d7c(int param_1)

{
  if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(undefined1 **)(param_1 + 0xc) == (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  **(undefined1 **)(param_1 + 0xc) = 0x7c;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 1) = 0;
  return 1;
}
