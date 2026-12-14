// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QUrl::QUrl、QTextDocument::resource、QUrl::~QUrl、QVariant::type、QVariant::toString，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b324c0
// 地址：0x41b324c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b324c0(int param_1,QString *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_8c;
  QTextDocument aQStack_88 [16];
  Parser aPStack_78 [20];
  undefined4 *local_64 [8];
  undefined4 *local_44;
  undefined1 auStack_40 [32];

  if (*(int *)(param_1 + 0x1c) != 0) {
    for (iVar3 = 0; iVar2 = *(int *)(param_1 + 0x14), iVar3 < *(int *)(iVar2 + 4); iVar3 = iVar3 + 1
        ) {
      iVar2 = operator==((QString *)(iVar2 + iVar3 * 0x24 + *(int *)(iVar2 + 0xc)),param_2);
      if (iVar2 != 0) {
        return;
      }
    }
    iVar3 = *(int *)(param_1 + 0x1c);
    QUrl::QUrl((QUrl *)&local_44,param_2,0);
    QTextDocument::resource(aQStack_88,iVar3,(QUrl *)0x3);
    QUrl::~QUrl((QUrl *)&local_44);
    local_8c = &QArrayData::shared_null;
    iVar3 = QVariant::type();
    if (iVar3 == 10) {
      QVariant::toString();
      puVar1 = local_44;
      local_44 = local_8c;
      local_8c = puVar1;
      FUN_41ad6ade((QUrl *)&local_44);
    }
    else {
      iVar3 = QVariant::type();
      if (iVar3 == 0xc) {
        QVariant::toByteArray();
        iVar3 = (int)local_44 + local_44[3];
        if (iVar3 == 0) {
          iVar2 = 0;
        }
        else {
          for (iVar2 = 0; (local_44[1] != iVar2 && (*(char *)(iVar3 + iVar2) != '\0'));
              iVar2 = iVar2 + 1) {
          }
        }
        FUN_41b34202(local_64,iVar3,iVar2);
        puVar1 = local_64[0];
        local_64[0] = local_8c;
        local_8c = puVar1;
        FUN_41ad6ade(local_64);
        FUN_41adc2cc((QUrl *)&local_44);
      }
    }
    if (local_8c[1] != 0) {
      QCss::Parser::Parser(aPStack_78,(QString *)&local_8c,false);
      FUN_41b343ec(local_64);
      QCss::Parser::parse(aPStack_78,local_64,0);
      local_44 = *(undefined4 **)param_2;
      FUN_41ad6a76();
      FUN_41b34aea(auStack_40,local_64);
      FUN_41b34e6c(param_1 + 0x14,(QUrl *)&local_44);
      FUN_41b2cc24(auStack_40);
      FUN_41ad6ade((QUrl *)&local_44);
      FUN_41b32610(param_1,local_64);
      FUN_41b2cc24(local_64);
      FUN_41b3444a(aPStack_78);
    }
    FUN_41ad6ade((QString *)&local_8c);
    QVariant::~QVariant((QVariant *)aQStack_88);
  }
  return;
}
