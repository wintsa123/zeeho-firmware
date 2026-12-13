// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：aacDecoder_Close
// 地址：0x1dce4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void aacDecoder_Close(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xe54) != 0) {
    FUN_00096650();
  }
  if (*(int *)(param_1 + 0xe50) != 0) {
    FUN_00099cac(param_1 + 0xe50);
  }
  FUN_00048780(param_1 + 0x8e64);
  if (*(int *)(param_1 + 0xe14) != 0) {
    FUN_000682b0();
  }
  if (*(int *)(param_1 + 0x764) != 0) {
    FUN_00084f20(param_1 + 0x764);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0005cccc(param_1 + 0x14);
  }
  FUN_00018fd0(param_1);
  return;
}
