// 功能：构造 EventLoopGroup 对象。
// 名称：EventLoopGroup
// 地址：0x3fdb2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::EventLoopGroup::EventLoopGroup(unsigned short, unsigned short, aws_allocator*) */

EventLoopGroup * __thiscall
Aws::Crt::Io::EventLoopGroup::EventLoopGroup
          (EventLoopGroup *this,ushort param_1,ushort param_2,aws_allocator *param_3)

{
  undefined4 uVar1;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  uVar1 = aws_event_loop_group_new_default_pinned_to_cpu_group(param_3,param_2,param_1,0);
  *(undefined4 *)this = uVar1;
  if (*(int *)this == 0) {
    uVar1 = aws_last_error();
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
