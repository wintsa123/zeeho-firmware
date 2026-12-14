// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x114。
// 名称：FUN_00011808
// 地址：0x11808
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00011808(int param_1,undefined4 param_2)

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
