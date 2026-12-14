// 功能：保存初始栈指针，将栈向下对齐到 16 字节，向启动包装函数传入参数栈。
// 名称：entry
// 地址：0x18f90
// 组件：busybox
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void entry(void)
{
  uint *initial = sp;
  fp = 0;
  lr = 0;
  sp = (uint *)((uint)initial & ~15u);
  FUN_00018fac(initial, 0, r2);  // 启动链最终转入退出例程，不再返回。
}
