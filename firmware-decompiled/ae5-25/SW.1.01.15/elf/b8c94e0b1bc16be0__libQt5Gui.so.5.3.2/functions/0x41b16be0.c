// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b177a8、FUN_41b1746e、FUN_41ae346c、QString::number、FUN_41ad6a76，使用字符串 ":qmemoryfonts/"，并访问全局量 LAB_41b16c60，根据条件分支处理。
// 名称：FUN_41b16be0
// 地址：0x41b16be0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b16be0(int param_1,QByteArray *param_2,QString *param_3)

{
  undefined4 *puVar1;
  QString *this;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_40;
  undefined1 auStack_3c [4];
  undefined4 *local_38;
  undefined4 *puStack_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *puStack_28;
  undefined4 *local_24;

  local_38 = &QArrayData::shared_null;
  puStack_34 = &QArrayData::shared_null;
  local_30 = &QListData::shared_null;
  QByteArray::operator=((QByteArray *)&puStack_34,param_2);
  QString::operator=((QString *)&local_38,param_3);
  iVar3 = *(int *)(param_1 + 8);
  for (iVar4 = 0; iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1) {
    iVar2 = *(int *)(*(int *)(iVar3 + 0xc) + iVar4 * 0xc + iVar3 + 8);
    if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 8)) goto LAB_41b16c60;
  }
  local_2c = &QArrayData::shared_null;
  puStack_28 = &QArrayData::shared_null;
  local_24 = &QListData::shared_null;
  FUN_41b177a8(param_1 + 8,&local_2c);
  FUN_41b1746e(&local_2c);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 4) + -1;
LAB_41b16c60:
  if ((local_38[1] == 0) && (*(int *)(*(int *)param_2 + 4) != 0)) {
    FUN_41ae346c(&local_40,":qmemoryfonts/",0xffffffff);
    QString::number((int)auStack_3c,iVar4);
    local_2c = local_40;
    FUN_41ad6a76();
    QString::append((QString *)&local_2c);
    puVar1 = local_2c;
    local_2c = local_38;
    local_38 = puVar1;
    FUN_41ad6ade((QString *)&local_2c);
    FUN_41ad6ade(auStack_3c);
    FUN_41ad6ade(&local_40);
  }
  FUN_41b14f9a((QString *)&local_38);
  if (local_30[3] == local_30[2]) {
    iVar4 = -1;
  }
  else {
    this = (QString *)FUN_41b1780a(param_1 + 8,iVar4);
    QString::operator=(this,(QString *)&local_38);
    QByteArray::operator=((QByteArray *)(this + 4),(QByteArray *)&puStack_34);
    FUN_41adba9e(this + 8,&local_30);
    FUN_41b14bd4(param_1);
  }
  FUN_41b1746e((QString *)&local_38);
  return iVar4;
}
