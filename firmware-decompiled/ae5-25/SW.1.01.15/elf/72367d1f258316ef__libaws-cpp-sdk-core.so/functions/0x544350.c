// 功能：功能未能确认；可见将 0x542f4d 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_00544350
// 地址：0x544350
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00544350(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 4;
      *(code **)(param_1 + 0x18) = FUN_0053cc78 + 1;
    }
    else {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 8;
      *(undefined4 *)(param_1 + 0x1c) = 0x542f4d;
    }
  }
  return;
}
