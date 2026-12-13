// 功能：功能未能确认。
// 名称：jpeg_suppress_tables
// 地址：0x12c18
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_suppress_tables(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 100) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 100) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x114) = param_2;
  }
  return;
}
