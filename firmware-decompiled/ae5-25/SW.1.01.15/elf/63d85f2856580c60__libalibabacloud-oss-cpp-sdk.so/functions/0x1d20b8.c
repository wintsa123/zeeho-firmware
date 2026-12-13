// 功能：功能未能确认；可见对 fputc 的调用。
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
