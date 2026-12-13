// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：aws_ref_count_init
// 地址：0x56dc4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_ref_count_init(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0056dbbc(param_1,1);
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}
