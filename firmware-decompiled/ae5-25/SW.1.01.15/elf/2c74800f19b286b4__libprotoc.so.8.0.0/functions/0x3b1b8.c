// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：Next
// 地址：0x3b1b8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::Next(void**, int*) */

void google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::Next
               (void **param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0003b1be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[0x14] + 8))();
  return;
}
