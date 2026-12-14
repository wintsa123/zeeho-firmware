// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaType::QMetaType、QMetaType::sizeExtended、customConstruct、QMessageLogger::warning、QMetaType::flagsExtended，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415b1fc0，根据条件分支处理。
// 名称：FUN_415b1f64
// 地址：0x415b1f64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b1f64(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char local_54 [8];
  char *local_4c;
  char *local_48;
  char *local_44;
  code *local_40 [4];
  code *local_30;
  uint local_24;
  uint local_20;
  int local_1c;

  QMetaType::QMetaType((QMetaType *)local_40,param_1[2] & 0x3fffffff);
  if (local_1c << 0x1a < 0) {
    local_24 = QMetaType::sizeExtended();
  }
  if (local_24 == 0) {
    local_54[0] = '\x01';
    local_54[1] = '\0';
    local_54[2] = '\0';
    local_54[3] = '\0';
    local_54[4] = '`';
    local_54[5] = '\x03';
    local_54[6] = '\0';
    local_54[7] = '\0';
    local_4c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qvariant.cpp";
    local_48 = "void {anonymous}::customConstruct(QVariant::Private*, const void*)";
    local_44 = "default";
    QMessageLogger::warning
              (local_54,"Trying to construct an instance of an invalid type, type id: %i",
               param_1[2] & 0x3fffffff);
    param_1[2] = param_1[2] & 0xc0000000;
  }
  else {
    if (local_24 < 9) {
      if (local_1c << 0x17 < 0) {
        local_20 = QMetaType::flagsExtended();
      }
      if ((local_20 & 0x14) != 0) {
        if (local_1c << 0x1d < 0) {
          QMetaType::constructExtended((QMetaType *)local_40,param_1);
        }
        else {
          (*local_30)(param_1,param_2);
        }
        *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 0xb) & 0xbf;
        goto LAB_415b1fc0;
      }
    }
    if (local_1c << 0x1f < 0) {
      uVar1 = QMetaType::createExtended((QMetaType *)local_40);
    }
    else {
      uVar1 = (*local_40[0])(param_2);
    }
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 0xb) | 0x40;
    puVar2 = operator_new(8);
    *puVar2 = uVar1;
    puVar2[1] = 1;
    *param_1 = puVar2;
  }
LAB_415b1fc0:
  FUN_415a4534((QMetaType *)local_40);
  return;
}
