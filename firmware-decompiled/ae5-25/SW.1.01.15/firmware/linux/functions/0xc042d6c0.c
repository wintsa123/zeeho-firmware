// 功能：功能未能确认；工作队列的准备路径（workqueue_prepare_cpu），调用 create_worker。
// 名称：workqueue_prepare_cpu
// 地址：0xc042d6c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 workqueue_prepare_cpu(void)

{
  int iVar1;

  iVar1 = create_worker(&DAT_c0808ba4);
  if ((iVar1 == 0) || (iVar1 = create_worker(&DAT_c0808d54), iVar1 == 0)) {
    return 0xfffffff4;
  }
  return 0;
}
