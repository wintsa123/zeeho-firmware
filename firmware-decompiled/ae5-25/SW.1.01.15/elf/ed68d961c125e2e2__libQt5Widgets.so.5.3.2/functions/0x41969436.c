// 功能：实现 selectedItems：处理相关业务逻辑；调用 QGraphicsScene::selectedItems、FUN_41960ef4、FUN_419705e8、QGraphicsItem::isSelected、FUN_41971752，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：selectedItems
// 地址：0x41969436
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QGraphicsScene::selectedItems() const */

void QGraphicsScene::selectedItems(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *in_r0;
  int iVar3;
  int iVar4;
  int in_r1;
  int iVar5;
  undefined4 *local_44;
  QGraphicsItem *local_40;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;
  int local_30 [3];

  iVar5 = *(int *)(in_r1 + 4);
  local_44 = &QHashData::shared_null;
  FUN_41960ef4(&local_38,iVar5 + 0x88);
  while (iVar3 = FUN_419705e8(&local_38), iVar3 != 0) {
    local_40 = *(QGraphicsItem **)(local_30[0] + 8);
    for (; local_34 != 0; local_34 = local_34 + -1) {
      iVar3 = QGraphicsItem::isSelected(local_40);
      if (iVar3 != 0) {
        FUN_41971752(auStack_3c,&local_44,&local_40);
      }
    }
    FUN_41970a86(local_30);
  }
  FUN_419600fc(&local_38);
  puVar2 = local_44;
  iVar3 = *(int *)(in_r1 + 4);
  if (local_44 != *(undefined4 **)(iVar3 + 0x88)) {
    FUN_4186dff2(local_44 + 2);
    iVar4 = FUN_4186e0b6(*(int *)(iVar3 + 0x88) + 8);
    if (iVar4 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)(iVar3 + 0x88));
    }
    bVar1 = *(byte *)(puVar2 + 8);
    *(undefined4 **)(iVar3 + 0x88) = puVar2;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_41967270(iVar3 + 0x88);
    }
  }
  iVar3 = __QTextEngine;
  iVar4 = *(int *)(*(int *)(iVar5 + 0x88) + 0xc);
  *in_r0 = &QListData::shared_null;
  if (iVar3 < iVar4) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)in_r0);
    }
    else {
      FUN_41972056();
    }
  }
  local_38 = QHashData::firstNode(*(QHashData **)(iVar5 + 0x88));
  while( true ) {
    if (*(int *)(iVar5 + 0x88) == local_38) break;
    FUN_41970a3c();
    FUN_41970a86(&local_38);
  }
  FUN_419600fc(&local_44);
  return;
}
