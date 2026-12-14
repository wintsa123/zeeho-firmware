// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d3e78、fputc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d20b8
// 地址：0x1d20b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d20b8(int param_1,byte param_2)

{
  undefined1 *puVar1;

  if (*(int *)(param_1 + 0x40) == 0) {
    puVar1 = (undefined1 *)FUN_001d3e78(param_1 + 0xd0,1);
    puVar1[-1] = param_2;
    *puVar1 = 0;
  }
  else {
    fputc((uint)param_2,*(FILE **)(param_1 + 0x40));
  }
  return;
}
