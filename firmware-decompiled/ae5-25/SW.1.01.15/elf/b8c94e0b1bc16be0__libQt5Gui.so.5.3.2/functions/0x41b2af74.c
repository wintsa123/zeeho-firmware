// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b2cf64、QMapNodeBase::previousNode、FUN_41b2d004、FUN_41b2cd88、FUN_41b2cfee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2af74
// 地址：0x41b2af74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b2af74(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_24;

  if (param_2 == 0) {
    return param_1;
  }
  param_1 = param_1 + 0x2c;
  local_24 = param_4;
  FUN_41b2cf64(&local_24);
  iVar4 = local_24 + 8;
  if (*(int *)(local_24 + 0xc) != 0) {
    iVar6 = *(int *)(local_24 + 0x14);
    while (iVar6 != iVar4) {
      iVar4 = QMapNodeBase::previousNode();
      FUN_41b2d004(param_1);
      bVar3 = true;
      iVar1 = *param_1 + 8;
      iVar5 = *(int *)(*param_1 + 0xc);
      while (iVar5 != 0) {
        iVar1 = QUrl::operator<((QUrl *)(iVar5 + 0xc),(QUrl *)(iVar4 + 0xc));
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar5 + 8);
        }
        else {
          iVar2 = *(int *)(iVar5 + 4);
        }
        bVar3 = iVar1 == 0;
        iVar1 = iVar5;
        iVar5 = iVar2;
      }
      FUN_41b2cd88(*param_1,(QUrl *)(iVar4 + 0xc),iVar4 + 0x10,iVar1,bVar3);
    }
  }
  FUN_41b2cfee(&local_24);
  return param_1;
}
