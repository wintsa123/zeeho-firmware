// 功能：重置 kTLS 发送接收状态：把连接偏移 0x18/+0x1c 的计数/标志清零；入参 param_1、param_2，返回无返回值。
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
