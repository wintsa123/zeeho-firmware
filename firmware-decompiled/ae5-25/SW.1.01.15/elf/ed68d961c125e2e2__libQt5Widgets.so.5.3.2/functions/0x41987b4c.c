// 功能：功能未能确认；可见对 QHashData::nextNode、QHashData::firstNode 的调用。
// 名称：FUN_41987b4c
// 地址：0x41987b4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41987b4c(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  uint *local_28;
  Node *local_24;
  Node *local_20;
  Node *local_1c;
  Node *local_18;
  Node *local_14;

  *param_1 = &QListData::shared_null;
  FUN_41987a72(&local_28,param_2,1);
  do {
    FUN_41987a72(&local_1c,param_2,0);
    if ((Node *)*local_28 == local_24) {
      bVar1 = local_24 == local_18;
LAB_41987b80:
      if (bVar1) {
        return param_1;
      }
    }
    else if (local_24 == local_18) {
      bVar1 = local_14 == local_20;
      goto LAB_41987b80;
    }
    if (*(Node **)(local_24 + 8) < *(Node **)(local_20 + 8)) {
      local_1c = *(Node **)(local_24 + 8);
      local_18 = *(Node **)(local_20 + 8);
      FUN_41987b18(param_1,&local_1c);
    }
    if ((Node *)*local_28 != local_24) {
      local_20 = (Node *)QHashData::nextNode(local_20);
      if ((Node *)**(int **)(local_24 + 0xc) == local_20) {
        local_24 = (Node *)QHashData::nextNode(local_24);
        if ((Node *)*local_28 != local_24) {
          local_20 = (Node *)QHashData::firstNode((QHashData *)**(undefined4 **)(local_24 + 0xc));
        }
      }
    }
  } while( true );
}
