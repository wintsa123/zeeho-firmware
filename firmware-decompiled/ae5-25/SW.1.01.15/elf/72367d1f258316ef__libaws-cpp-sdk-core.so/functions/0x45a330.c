// 功能：创建保存指针结果的 future 实现对象
// 名称：aws_future_impl_new_pointer
// 地址：0x45a330
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_future_impl_new_pointer(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0045a220(param_1,4);
  *(byte *)(iVar1 + 0x83) = *(byte *)(iVar1 + 0x83) & 199 | 0x10;
  return iVar1;
}
