// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd85a、FUN_418cd89c、FUN_41929bd0、QHashData::firstNode、FUN_419297a0，操作全局量 LAB_41926618，根据条件分支处理，包含循环遍历。
// 名称：FUN_41926572
// 地址：0x41926572
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41926572(int param_1,int *param_2,int *param_3)

{
  Node *pNVar1;
  int iVar2;
  QModelIndex *pQVar3;
  int iVar4;
  int *piVar5;
  int local_68;
  QHashData *local_5c;
  undefined1 auStack_58 [16];
  int local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  local_68 = FUN_418cd85a(param_2);
  if (local_68 != 0) {
    local_68 = FUN_418cd85a(param_3);
  }
  FUN_418cd89c(auStack_58,param_2);
  FUN_41929bd0(&local_5c,param_1 + 0x1bc);
  pNVar1 = (Node *)QHashData::firstNode(local_5c);
  do {
    if (local_5c == (QHashData *)pNVar1) {
      FUN_419297a0(&local_5c);
      return;
    }
    iVar2 = FUN_4186e0fe(pNVar1 + 0xc);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(pNVar1 + 8));
    local_48 = *(int *)pQVar3;
    local_44 = *(int *)(pQVar3 + 4);
    uStack_40 = *(undefined4 *)(pQVar3 + 8);
    uStack_3c = *(undefined4 *)(pQVar3 + 0xc);
    if (((pNVar1[0x14] == (Node)0x0) && (iVar2 != 0)) &&
       (iVar4 = FUN_418cd85a(&local_48), iVar4 != 0)) {
      if (local_68 == 0) {
LAB_41926618:
        piVar5 = (int *)FUN_419299d2(param_1,&local_48);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x40))(piVar5,iVar2,&local_48);
        }
      }
      else if (((*param_2 <= local_48) && (local_48 <= *param_3)) &&
              ((param_2[1] <= local_44 && (local_44 <= param_3[1])))) {
        FUN_418cd89c(auStack_38,&local_48);
        iVar4 = FUN_41929622(auStack_38,auStack_58);
        if (iVar4 == 0) goto LAB_41926618;
      }
    }
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  } while( true );
}
