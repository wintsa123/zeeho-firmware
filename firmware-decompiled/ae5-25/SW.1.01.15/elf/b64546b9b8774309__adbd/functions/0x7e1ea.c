// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00080c42、FUN_00084506、FUN_0004008a、FUN_00053548、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007e1ea
// 地址：0x7e1ea
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0007e1ea(int param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    (**(code **)(param_1 + 0x48))(param_1);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      FUN_00080c42(*(undefined4 *)(param_1 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_00084506(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_0004008a(*(undefined4 *)(param_1 + 0x54),0x4397d);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  FUN_00053548(5,param_1,param_1 + 0x80);
  memset((void *)(param_1 + 0x80),0,8);
  return;
}
