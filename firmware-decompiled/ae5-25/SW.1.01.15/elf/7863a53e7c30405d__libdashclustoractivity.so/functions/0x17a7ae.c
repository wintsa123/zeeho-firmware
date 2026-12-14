// 功能：QRcode_List_free：遍历 QRcode 链表，逐节点调用 QRcode_free 释放编码结果并 free 链表节点。
// 名称：QRcode_List_free
// 地址：0x17a7ae
// 组件：libdashclustoractivity.so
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
