// 功能：获取当前线程名称：先查询当前线程 ID，再调用 aws_thread_name 读取名称字符串返回。
// 名称：aws_thread_current_name
// 地址：0x56d808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_thread_current_name(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_thread_current_thread_id();
  uVar1 = aws_thread_name(param_1,uVar1,param_2);
  return uVar1;
}
