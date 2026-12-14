// 功能：判断当前内核线程是否被请求停止：读取 kthread 数据的 KTHREAD_SHOULD_STOP 标志并返回。
// 名称：kthread_should_stop
// 地址：0xc042f670
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kthread_should_stop(void)

{
  undefined1 uStack00000000;

  return (*(uint *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x250) + -0x18)
         & 3) >> 1;
}
