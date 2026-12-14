// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fclose，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035844
// 地址：0x35844
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00035844(int param_1)

{
  if (*(FILE **)(param_1 + 0x24) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
