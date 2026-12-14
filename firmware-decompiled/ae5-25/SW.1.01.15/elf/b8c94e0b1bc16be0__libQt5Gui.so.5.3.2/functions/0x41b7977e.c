// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QPageSize::isValid、FUN_41ad6b6c、QPageSize::name、QString::arg，操作全局量 DAT_41bd17e4、DAT_41bd178c，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b7977e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPageSize const&) */

int * operator<<(int *param_1,int *param_2,QPageSize *param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined **ppuVar3;
  QTextStream *this;
  undefined4 in_stack_ffffff90;
  undefined2 uVar5;
  undefined4 uVar4;
  undefined *local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined *local_3c;
  int local_38;
  undefined *local_30;
  int local_2c;

  uVar5 = (undefined2)((uint)in_stack_ffffff90 >> 0x10);
  iVar2 = QPageSize::isValid(param_3);
  if (iVar2 == 0) {
    ppuVar3 = &local_30;
    *(undefined1 *)(*param_2 + 0x14) = 0;
    local_30 = &DAT_41bd17e4;
    FUN_41ad6b6c(param_2,ppuVar3);
  }
  else {
    local_58 = &DAT_41bd178c;
    QPageSize::name();
    ppuVar3 = &local_58;
    uVar4 = CONCAT22(uVar5,0x20);
    QString::arg(auStack_50,ppuVar3,auStack_54,0,uVar4);
    uVar5 = (undefined2)((uint)uVar4 >> 0x10);
    QPageSize::key();
    QString::arg(auStack_48,auStack_50,auStack_4c,0,CONCAT22(uVar5,0x20));
    QPageSize::sizePoints();
    QString::arg(auStack_44,auStack_48,local_38,local_38 >> 0x1f,0,10,0x20);
    QPageSize::sizePoints();
    QString::arg(auStack_40,auStack_44,local_2c,local_2c >> 0x1f,0,10,0x20);
    iVar2 = QPageSize::id(param_3);
    QString::arg(&local_3c,auStack_40,iVar2,iVar2 >> 0x1f,0,10,0x20);
    puVar1 = local_3c;
    local_3c = local_58;
    local_58 = puVar1;
    FUN_41ad6ade(&local_3c);
    FUN_41ad6ade(auStack_40);
    FUN_41ad6ade(auStack_44);
    FUN_41ad6ade(auStack_48);
    FUN_41ad6ade(auStack_4c);
    FUN_41ad6ade(auStack_50);
    FUN_41ad6ade(auStack_54);
    *(undefined1 *)(*param_2 + 0x14) = 0;
    FUN_41ad6b6c(param_2,ppuVar3);
  }
  FUN_41ad6ade(ppuVar3);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar2 = *param_2;
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  return param_1;
}
