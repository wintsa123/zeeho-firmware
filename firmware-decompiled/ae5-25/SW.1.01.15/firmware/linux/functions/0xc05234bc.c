// 功能：功能未能确认。
// 名称：blk_mq_hw_queue_to_node
// 地址：0xc05234bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_hw_queue_to_node(int *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != param_2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
