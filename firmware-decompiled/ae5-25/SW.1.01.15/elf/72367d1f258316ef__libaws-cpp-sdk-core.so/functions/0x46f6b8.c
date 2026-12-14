// 功能：使用对象内嵌分配器释放 +0xc 缓冲区，再释放对象自身
// 名称：FUN_0046f6b8
// 地址：0x46f6b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046f6b8(int param_1)

{
  aws_mem_release(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc));
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
