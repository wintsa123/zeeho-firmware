// 功能：实现 itemsAboutToBeMoved：处理相关业务逻辑；调用 QAbstractItemModelPrivate::itemsAboutToBeMoved、QHashData::firstNode、FUN_4157fc28、FUN_41580724、FUN_41580324，操作全局量 LAB_4157dcec、LAB_4157dc64，根据条件分支处理，包含循环遍历。
// 名称：itemsAboutToBeMoved
// 地址：0x4157dbd4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::itemsAboutToBeMoved(QModelIndex const&, int, int, QModelIndex const&,
   int, Qt::Orientation) */

void __thiscall
QAbstractItemModelPrivate::itemsAboutToBeMoved
          (QAbstractItemModelPrivate *this,undefined4 param_1,int param_2,int param_3,
          undefined4 param_4,int param_5,int param_7)

{
  QHashData *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 **ppuVar5;
  int *piVar6;
  int iVar7;
  QHashData *this_00;
  undefined1 *local_4c;
  undefined1 *puStack_48;
  undefined1 *local_44;
  QHashData *local_40;
  int *local_3c;
  undefined1 auStack_38 [20];

  this_00 = *(QHashData **)(this + 0x44);
  local_4c = QArrayData::shared_null;
  puStack_48 = QArrayData::shared_null;
  local_44 = QArrayData::shared_null;
  local_40 = (QHashData *)0x0;
  pQVar1 = (QHashData *)QHashData::firstNode(this_00);
  iVar2 = FUN_4157fc28(param_1,param_4);
  local_40 = pQVar1;
  do {
    if (local_40 == this_00) {
      this = this + 0x48;
      FUN_41580724(this,&local_4c);
      FUN_41580724(this,&puStack_48);
      FUN_41580724(this,&local_44);
      FUN_41580324(&local_44);
      FUN_41580324(&puStack_48);
      FUN_41580324(&local_4c);
      return;
    }
    piVar6 = *(int **)(local_40 + 0x18);
    local_3c = piVar6;
    FUN_4157fc50(auStack_38,piVar6);
    if (param_7 == 2) {
      iVar7 = *piVar6;
    }
    else {
      iVar7 = piVar6[1];
    }
    iVar3 = FUN_4157fc0e(piVar6);
    if (iVar3 != 0) {
      iVar3 = FUN_4157fc28(auStack_38,param_1);
      iVar4 = FUN_4157fc28(auStack_38,param_4);
      if (iVar3 == 0) {
        if (iVar4 != 0) {
          if (iVar2 != 0) goto LAB_4157dcec;
LAB_4157dc64:
          if (param_5 <= iVar7) {
            ppuVar5 = &local_44;
            goto LAB_4157dc6e;
          }
        }
      }
      else if (iVar2 == 0) {
        if (iVar4 != 0) goto LAB_4157dc64;
        if (iVar7 < param_2) goto LAB_4157dc54;
        if (param_3 < iVar7) goto LAB_4157dc82;
LAB_4157dc90:
        ppuVar5 = &local_4c;
LAB_4157dc6e:
        FUN_4158049c(ppuVar5,&local_3c);
      }
      else {
LAB_4157dcec:
        if (param_5 < param_2) {
          if ((param_5 <= iVar7) && (iVar7 <= param_3)) {
            if (iVar7 < param_2) {
LAB_4157dc82:
              ppuVar5 = &puStack_48;
              goto LAB_4157dc6e;
            }
            goto LAB_4157dc90;
          }
        }
        else if (param_2 <= iVar7) {
          if (iVar7 <= param_3) goto LAB_4157dc90;
          if (iVar7 < param_5) goto LAB_4157dc82;
        }
      }
    }
LAB_4157dc54:
    FUN_4157fc9a(&local_40);
  } while( true );
}
