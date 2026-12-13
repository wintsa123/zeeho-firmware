// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_00468fa8
// 地址：0x468fa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00468fa8(int param_1,int param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (param_3 == 0) {
    if (*(int *)(*(int *)(param_2 + 0xc) + 0x110) == 0) {
      FUN_00468cb0(param_2);
    }
  }
  return;
}
