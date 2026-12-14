// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890056、FUN_41890562、QHashData::firstNode、QWidget::isAncestorOf、FUN_41890134，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4188ef60
// 地址：0x4188ef60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188ef60(int param_1,undefined4 param_2)

{
  QWidget *this;
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_44 [2];
  QHashData *local_3c;
  QHashData *local_38;
  QHashData *local_34;
  undefined4 *local_30;
  QHashData *local_2c [2];

  iVar4 = param_1 + 0x24;
  local_44[0] = param_2;
  this = (QWidget *)FUN_41890056(iVar4,local_44);
  iVar3 = param_1 + 0xc;
  local_3c = (QHashData *)&QHashData::shared_null;
  FUN_41890562(iVar3);
  local_38 = (QHashData *)QHashData::firstNode(*(QHashData **)(param_1 + 0xc));
  while( true ) {
    FUN_41890562(iVar3);
    if (local_38 == *(QHashData **)(param_1 + 0xc)) break;
    pQVar1 = (QWidget *)FUN_41890056(iVar4,local_38 + 8);
    if ((this == pQVar1) || (iVar2 = QWidget::isAncestorOf(this,pQVar1), iVar2 == 0)) {
      FUN_41890134(&local_38);
    }
    else {
      *(undefined4 *)(*(int *)(*(int *)(local_38 + 8) + 4) + 0x44) = 4;
      FUN_418908e0(local_2c,&local_3c,local_38 + 8);
      local_2c[0] = local_38;
      local_38 = (QHashData *)FUN_41890684(iVar3);
    }
  }
  FUN_41890570(&local_34,&local_3c);
  while (*(int *)(local_34 + 0xc) != 0) {
    local_30 = &QHashData::shared_null;
    FUN_41890562(&local_34);
    local_38 = (QHashData *)QHashData::firstNode(local_34);
    iVar3 = 0;
    while( true ) {
      FUN_41890562(&local_34);
      if (local_38 == local_34) break;
      iVar2 = FUN_41890056(iVar4,local_38 + 8);
      if ((iVar3 == 0) || (iVar3 == iVar2)) {
        FUN_418908e0(local_2c,&local_30,local_38 + 8);
        local_2c[0] = local_38;
        local_38 = (QHashData *)FUN_41890684(&local_34);
        iVar3 = iVar2;
      }
      else {
        FUN_41890134(&local_38);
      }
    }
    local_2c[0] = (QHashData *)&QHashData::shared_null;
    FUN_4188eb40(param_1,&local_30,local_2c);
    FUN_4188fa1c(local_2c);
    FUN_4188fa1c(&local_30);
  }
  FUN_41890562(&local_3c);
  local_38 = (QHashData *)QHashData::firstNode(local_3c);
  while( true ) {
    FUN_41890562(&local_3c);
    if (local_38 == local_3c) break;
    FUN_4188dfe8(param_1,*(undefined4 *)(local_38 + 8));
    FUN_41890134(&local_38);
  }
  FUN_4188fa1c(&local_34);
  FUN_4188fa1c(&local_3c);
  return;
}
