// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41586130、FUN_41586068、FUN_415860d2、FUN_4158597c、FUN_41581a46，操作全局量 LAB_41584320，根据条件分支处理，包含循环遍历。
// 名称：FUN_415842f2
// 地址：0x415842f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415842f2(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QModelIndex *pQVar4;
  code *pcVar5;
  int iVar6;
  undefined1 *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  int *local_38 [5];

  FUN_41586130();
  local_70 = QListData::shared_null;
  iVar6 = param_1 + 0x48;
  FUN_41586068(&local_6c,iVar6);
LAB_41584320:
  do {
    FUN_415860d2(local_38,iVar6);
    if (local_6c == local_38[0]) {
      FUN_4158597c(iVar6,&local_70);
      FUN_41581a46(&local_70);
      return;
    }
    iVar1 = FUN_4158565c(*local_6c);
    if (iVar1 != 0) {
      QPersistentModelIndex::parent();
      iVar1 = FUN_4157fc28(local_38,param_2);
      if (((iVar1 != 0) &&
          (iVar1 = QPersistentModelIndex::column((QPersistentModelIndex *)*local_6c),
          iVar1 < param_3)) &&
         (iVar1 = QPersistentModelIndex::column((QPersistentModelIndex *)(*local_6c + 4)),
         param_3 <= iVar1)) {
        piVar2 = (int *)FUN_414d7c6a(param_1 + 0x40);
        pcVar5 = *(code **)(*piVar2 + 0x30);
        uVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(*local_6c + 4));
        QPersistentModelIndex::parent();
        (*pcVar5)(auStack_58,piVar2,uVar3,param_3 + -1,local_38);
        pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)*local_6c);
        FUN_415856c4(auStack_60,pQVar4,auStack_58);
        piVar2 = (int *)FUN_414d7c6a(param_1 + 0x40);
        pcVar5 = *(code **)(*piVar2 + 0x30);
        uVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)*local_6c);
        QPersistentModelIndex::parent();
        (*pcVar5)(auStack_48,piVar2,uVar3,param_3,local_38);
        pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(*local_6c + 4));
        FUN_415856c4(local_38,auStack_48,pQVar4);
        local_68 = local_6c;
        FUN_41586086(&local_64,iVar6,&local_68);
        local_6c = local_64;
        FUN_41581ca8(&local_70,auStack_60);
        FUN_41581ca8(&local_70,local_38);
        FUN_41581a32(local_38);
        FUN_41581a32(auStack_60);
        goto LAB_41584320;
      }
    }
    local_6c = local_6c + 1;
  } while( true );
}
