// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIconLoader::instance、FUN_41b04104、FUN_41b04122、QIconLoader::loadIcon、FUN_41b03dca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b037a8
// 地址：0x41b037a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b037a8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_1c;
  undefined4 uStack_18;

  iVar3 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QIconLoader::instance();
  if (*(int *)(param_1 + 0xc) != *(int *)(iVar1 + 8)) {
    while( true ) {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
      if (iVar1 == iVar4) break;
      FUN_41b04104((QIconLoader *)&local_1c,param_1 + 4,iVar1,iVar4,iVar3);
      piVar6 = *(int **)(local_1c + -4);
      FUN_41b04122(param_1 + 4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))(piVar6);
      }
    }
    pQVar2 = (QString *)QIconLoader::instance();
    QIconLoader::loadIcon((QIconLoader *)&local_1c,pQVar2);
    uVar5 = *(undefined4 *)(param_1 + 4);
    *(int *)(param_1 + 4) = local_1c;
    local_1c = uVar5;
    FUN_41b03dca((QIconLoader *)&local_1c);
    iVar3 = QIconLoader::instance();
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 8);
  }
  return;
}
