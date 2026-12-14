// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::palette、QPalette::resolve、FUN_4196a482、QPalette::~QPalette。
// 名称：FUN_4196a568
// 地址：0x4196a568
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a568(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_20;
  uint local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QGuiApplication::palette();
  local_1c = local_1c & 0xf;
  QPalette::resolve((QPalette *)&uStack_18);
  FUN_4196a482(param_1,(QPalette *)&uStack_18);
  QPalette::~QPalette((QPalette *)&uStack_18);
  QPalette::~QPalette((QPalette *)&uStack_20);
  return;
}
