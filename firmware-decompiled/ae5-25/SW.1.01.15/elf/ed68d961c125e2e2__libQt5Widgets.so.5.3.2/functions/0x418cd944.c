// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd8be、QVariant::toString、FUN_4186e0ca、QVariant::~QVariant，使用字符串 "separator"，返回处理结果。
// 名称：FUN_418cd944
// 地址：0x418cd944
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418cd944(undefined4 param_1)

{
  undefined4 uVar1;
  QString aQStack_2c [4];
  undefined4 local_28;
  char *local_24;
  QVariant aQStack_20 [16];

  FUN_418cd8be(aQStack_20,param_1,0xc);
  QVariant::toString();
  local_28 = 9;
  local_24 = "separator";
  uVar1 = QString::operator==(aQStack_2c,9,"separator");
  FUN_4186e0ca(aQStack_2c);
  QVariant::~QVariant(aQStack_20);
  return uVar1;
}
