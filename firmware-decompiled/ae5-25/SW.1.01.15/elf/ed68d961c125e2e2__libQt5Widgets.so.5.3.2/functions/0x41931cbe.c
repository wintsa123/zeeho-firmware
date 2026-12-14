// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_419353d4、FUN_418cd85a、FUN_41934f6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41931cbe
// 地址：0x41931cbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41931cbe(int param_1,undefined4 param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  QPersistentModelIndex *this;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_54;
  QPersistentModelIndex aQStack_50 [4];
  QPersistentModelIndex aQStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  iVar1 = FUN_4186e0fe(param_1 + 0x1a0);
  if (iVar1 != 0) {
    piVar4 = *(int **)(param_1 + 0x18c);
    local_54 = &QListData::shared_null;
    local_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    local_40 = 0;
    uStack_3c = 0;
    pcVar6 = *(code **)(*piVar4 + 0x40);
    this = (QPersistentModelIndex *)(param_1 + 0x1f0);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    iVar1 = (*pcVar6)(piVar4,pQVar2);
    iVar5 = 0;
    while( true ) {
      piVar4 = *(int **)(param_1 + 0x18c);
      pcVar6 = *(code **)(*piVar4 + 0x3c);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      iVar3 = (*pcVar6)(piVar4,pQVar2);
      if (iVar3 <= iVar5) break;
      iVar3 = FUN_419353d4(param_1,iVar5);
      piVar4 = *(int **)(param_1 + 0x18c);
      if (iVar3 == 0) {
        iVar3 = FUN_418cd85a(&local_48);
        if (iVar3 == 0) {
          pcVar6 = *(code **)(*piVar4 + 0x30);
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
          (*pcVar6)(&local_68,piVar4,iVar5,0,pQVar2);
          local_48 = local_68;
          uStack_44 = uStack_64;
          local_40 = uStack_60;
          uStack_3c = uStack_5c;
        }
      }
      else {
        iVar3 = FUN_418cd85a(&local_48);
        if (iVar3 != 0) {
          pcVar6 = *(code **)(*piVar4 + 0x30);
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
          (*pcVar6)(auStack_38,piVar4,iVar5 + -1,iVar1 + -1,pQVar2);
          FUN_41934f6c(aQStack_50,&local_48,auStack_38);
          FUN_41935294(&local_54,aQStack_50);
          QPersistentModelIndex::~QPersistentModelIndex(aQStack_4c);
          QPersistentModelIndex::~QPersistentModelIndex(aQStack_50);
          local_48 = 0xffffffff;
          uStack_44 = 0xffffffff;
          local_40 = 0;
          uStack_3c = 0;
        }
      }
      iVar5 = iVar5 + 1;
    }
    iVar3 = FUN_418cd85a(&local_48);
    if (iVar3 != 0) {
      piVar4 = *(int **)(param_1 + 0x18c);
      pcVar6 = *(code **)(*piVar4 + 0x30);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      (*pcVar6)(auStack_38,piVar4,iVar5 + -1,iVar1 + -1,pQVar2);
      FUN_41934f6c(aQStack_50,&local_48,auStack_38);
      FUN_41935294(&local_54,aQStack_50);
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_4c);
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_50);
    }
    if (local_54[3] != local_54[2]) {
      piVar4 = (int *)FUN_4186e0fe(param_1 + 0x1a0);
      (**(code **)(*piVar4 + 0x38))(piVar4,&local_54,param_2);
    }
    FUN_4192985c(&local_54);
  }
  return;
}
