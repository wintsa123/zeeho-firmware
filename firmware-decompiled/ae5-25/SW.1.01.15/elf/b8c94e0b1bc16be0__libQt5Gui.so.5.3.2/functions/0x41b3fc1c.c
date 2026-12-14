// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::QTextCursor、QTextCursor::~QTextCursor、FUN_41ad6a76、QString::indexOf、QString::fromLatin1_helper，使用字符串 "<!--StartFragment-->"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b3fc1c
// 地址：0x41b3fc1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b3fc1c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  char *local_2c;

  param_1[9] = 0;
  *param_1 = &QArrayData::shared_null;
  param_1[1] = &QArrayData::shared_null;
  param_1[5] = &QArrayData::shared_null;
  param_1[6] = &QArrayData::shared_null;
  param_1[8] = &QArrayData::shared_null;
  param_1[10] = &QListData::shared_null;
  param_1[0xb] = &QArrayData::shared_null;
  param_1[0xc] = 2;
  param_1[0xd] = param_2;
  QTextCursor::QTextCursor((QTextCursor *)(param_1 + 0xe));
  param_1[0x10] = param_4;
  QTextCursor::QTextCursor((QTextCursor *)&local_30,(QTextDocument *)param_1[0xd]);
  QTextCursor::operator=((QTextCursor *)(param_1 + 0xe),(QTextCursor *)&local_30);
  QTextCursor::~QTextCursor((QTextCursor *)&local_30);
  local_38 = *param_3;
  param_1[0xf] = 0;
  FUN_41ad6a76();
  local_30 = 0x14;
  local_2c = "<!--StartFragment-->";
  iVar2 = QString::indexOf(&local_38,0x14,"<!--StartFragment-->",0,1);
  if (iVar2 != -1) {
    local_34 = QString::fromLatin1_helper("<meta name=\"qrichtext\" content=\"1\" />",0x25);
    iVar2 = QString::indexOf(&local_38,&local_34,0,1);
    local_30 = 0x12;
    local_2c = "<!--EndFragment-->";
    QString::indexOf(&local_38,0x12,"<!--EndFragment-->",0,1);
    QString::mid((int)&local_30,(int)&local_38);
    uVar1 = local_30;
    local_30 = local_38;
    local_38 = uVar1;
    FUN_41ad6ade((QTextCursor *)&local_30);
    if (iVar2 != -1) {
      QString::insert((int)&local_38,(QChar *)0x0,local_34 + *(int *)(local_34 + 0xc));
    }
    FUN_41ad6ade(&local_34);
  }
  if (param_5 == 0) {
    param_5 = param_1[0xd];
  }
  FUN_41b3417c(param_1,&local_38,param_5);
  FUN_41ad6ade(&local_38);
  return param_1;
}
