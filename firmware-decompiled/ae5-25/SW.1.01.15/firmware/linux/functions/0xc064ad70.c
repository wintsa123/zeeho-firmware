// 功能：清空 nfnetlink batch 处理中的错误链表：遍历链表把节点逐个摘除并 kfree，最后重置链表头。
// 名称：nfnl_err_reset.constprop.0
// 地址：0xc064ad70
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnl_err_reset_constprop_0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;

  puVar3 = (undefined4 *)*DAT_c082fb38;
  puVar1 = DAT_c082fb38;
  if ((undefined4 **)DAT_c082fb38 != &DAT_c082fb38) {
    do {
      puVar2 = (undefined4 *)puVar1[1];
      puVar3[1] = puVar2;
      *puVar2 = puVar3;
      *puVar1 = 0x100;
      puVar1[1] = 0x200;
      kfree();
      bVar4 = (undefined4 **)puVar3 != &DAT_c082fb38;
      puVar1 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar4);
  }
  return;
}
