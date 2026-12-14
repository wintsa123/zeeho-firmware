// 功能：初始化引用计数：把计数值原子写为 1，在偏移 4 保存用户对象指针，在偏移 8 保存销毁回调。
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
