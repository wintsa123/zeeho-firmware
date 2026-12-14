// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、construct、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4189128e
// 地址：0x4189128e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189128e(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((param_1[2] & 0x3fffffff) == 0x79) {
    if (param_2 == (int *)0x0) {
      piVar1 = operator_new(0xc);
      *piVar1 = (int)(piVar1 + 2);
      piVar1[1] = 1;
      piVar1[2] = 0;
    }
    else {
      piVar1 = operator_new(0xc);
      *piVar1 = (int)(piVar1 + 2);
      piVar1[1] = 1;
      piVar1[2] = *param_2;
    }
    if (param_2 == (int *)0x0) {
      bVar2 = 0xc0;
    }
    else {
      bVar2 = 0x40;
    }
    *param_1 = piVar1;
    *(byte *)((int)param_1 + 0xb) = bVar2 | *(byte *)((int)param_1 + 0xb) & 0x3f;
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '<';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidgetsvariant.cpp";
    local_18 = "void {anonymous}::construct(QVariant::Private*, const void*)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"Trying to construct an instance of an invalid type, type id: %i");
    param_1[2] = param_1[2] & 0xc0000000;
  }
  return;
}
