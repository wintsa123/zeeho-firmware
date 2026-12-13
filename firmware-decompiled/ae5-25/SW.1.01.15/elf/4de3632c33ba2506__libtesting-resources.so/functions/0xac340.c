// 功能：功能未能确认；检查条件 param_1 == 3。
// 名称：FUN_000ac340
// 地址：0xac340
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

char * FUN_000ac340(int param_1)

{
  if (param_1 == 3) {
    return "Skipped\n";
  }
  if (param_1 < 4) {
    if (param_1 == 0) {
      return "Success";
    }
    if ((-1 < param_1) && (param_1 - 1U < 2)) {
      return "Failure\n";
    }
  }
  return "Unknown result type";
}
