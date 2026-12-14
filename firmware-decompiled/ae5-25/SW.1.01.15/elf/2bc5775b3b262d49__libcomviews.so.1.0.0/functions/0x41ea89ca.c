// 功能：释放结构化二维码链表：逐个释放 QRcode 与链表节点。
// 名称：QRcode_List_free
// 地址：0x41ea89ca
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRcode_List_free(undefined4 *param_1)

{
  undefined4 *puVar1;

  while (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[1];
    QRcode_free(*param_1);
    free(param_1);
    param_1 = puVar1;
  }
  return;
}
