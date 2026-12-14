// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFrame::firstPosition、QTextFrame::lastPosition、FUN_41b2e422、FUN_41b2793a、QListData::remove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2e49a
// 地址：0x41b2e49a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2e49a(undefined4 param_1,QTextFrame *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  QTextFrame *local_24;

  local_24 = param_2;
  iVar1 = QTextFrame::firstPosition();
  iVar2 = QTextFrame::lastPosition(param_2);
  iVar3 = FUN_41b2e422(param_1,iVar1 + -1);
  if (iVar1 != iVar2) {
    iVar5 = 0;
    while( true ) {
      iVar6 = *(int *)(*(int *)(iVar3 + 4) + 0x54);
      if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= iVar5) break;
      local_24 = *(QTextFrame **)(iVar6 + (*(int *)(iVar6 + 8) + iVar5) * 4 + 0x10);
      iVar6 = QTextFrame::firstPosition();
      if ((iVar1 < iVar6) && (iVar6 = QTextFrame::lastPosition(local_24), iVar6 < iVar2)) {
        puVar7 = *(uint **)(*(int *)(iVar3 + 4) + 0x54);
        if (iVar5 < (int)(puVar7[3] - puVar7[2])) {
          iVar6 = *(int *)(iVar3 + 4) + 0x54;
          if (1 < *puVar7) {
            FUN_41b2793a(iVar6);
          }
          QListData::remove(iVar6);
        }
        FUN_41b30498(*(int *)(param_2 + 4) + 0x54,&local_24);
        *(QTextFrame **)(*(int *)(local_24 + 4) + 0x50) = param_2;
      }
      iVar5 = iVar5 + 1;
    }
  }
  iVar1 = 0;
  while ((iVar5 = *(int *)(*(int *)(iVar3 + 4) + 0x54),
         iVar1 < *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) &&
         (iVar5 = QTextFrame::firstPosition(), iVar5 <= iVar2))) {
    iVar1 = iVar1 + 1;
  }
  iVar2 = *(int *)(iVar3 + 4) + 0x54;
  if (**(uint **)(*(int *)(iVar3 + 4) + 0x54) < 2) {
    puVar4 = (undefined4 *)QListData::insert(iVar2);
    *puVar4 = param_2;
  }
  else {
    puVar4 = (undefined4 *)FUN_41b27500(iVar2,iVar1,1);
    *puVar4 = param_2;
  }
  *(int *)(*(int *)(param_2 + 4) + 0x50) = iVar3;
  return;
}
