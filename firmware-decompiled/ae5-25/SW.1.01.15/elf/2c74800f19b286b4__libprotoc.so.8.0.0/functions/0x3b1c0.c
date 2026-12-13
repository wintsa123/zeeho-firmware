// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：BackUp
// 地址：0x3b1c0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::BackUp(int) */

void google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::BackUp(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0003b1c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x50) + 0xc))();
  return;
}
