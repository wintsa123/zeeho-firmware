// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b037a8、QIconLoader::instance、FUN_41b03c04、FUN_41b03e3c、FUN_41ad6ade，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b038aa
// 地址：0x41b038aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b038aa(QIconEngine *param_1,int param_2,QString *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];

  FUN_41b037a8();
  if (param_2 == 1) {
    iVar1 = QIconLoader::instance();
    FUN_41b03c04(auStack_34,iVar1);
    FUN_41b03e3c(auStack_30,iVar1 + 0x1c,auStack_34);
    FUN_41ad6ade(auStack_34);
    FUN_41b03cae(auStack_34,auStack_2c);
    FUN_41b03c7e(auStack_30);
    uVar5 = *(undefined4 *)(param_3 + 8);
    *(undefined4 **)(param_3 + 8) = &QListData::shared_null;
    iVar1 = FUN_41ad6ab4(uVar5);
    if (iVar1 == 0) {
      FUN_41b027d4(uVar5);
    }
    iVar1 = 0;
    while( true ) {
      iVar4 = *(int *)(param_1 + 4);
      if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar1) break;
      iVar4 = (int)*(short *)(*(int *)(iVar4 + (*(int *)(iVar4 + 8) + iVar1) * 4 + 0x10) + 0xc);
      if (**(uint **)(param_3 + 8) < 2) {
        puVar2 = (undefined4 *)QListData::append();
      }
      else {
        puVar2 = (undefined4 *)FUN_41b01fa0(param_3 + 8,0x7fffffff,1);
      }
      piVar3 = operator_new(8);
      iVar1 = iVar1 + 1;
      *piVar3 = iVar4;
      piVar3[1] = iVar4;
      *puVar2 = piVar3;
    }
    FUN_41b03c68(auStack_34);
  }
  else if (param_2 == 2) {
    QString::operator=(param_3,(QString *)(param_1 + 8));
  }
  else {
    QIconEngine::virtual_hook(param_1,param_2,param_3);
  }
  return;
}
