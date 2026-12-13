// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0008dd64
// 地址：0x8dd64
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008dd64(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  thunk_FUN_00094118(param_1 + 0x38);
  thunk_FUN_00094118(param_1 + 0x4d4);
  thunk_FUN_00094248(param_1 + 0x4cc);
  thunk_FUN_00094248(param_1 + 0x4d0);
  thunk_FUN_00094118(param_1 + 0x34);
  FUN_00094118(param_1 + 0x30);
  return;
}
