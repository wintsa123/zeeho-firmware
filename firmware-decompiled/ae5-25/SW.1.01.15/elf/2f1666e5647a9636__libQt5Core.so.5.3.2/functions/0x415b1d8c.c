// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 delegate、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b1d8c
// 地址：0x415b1d8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b1d8c(int *param_1)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if ((*(uint *)(*param_1 + 8) & 0x3fffffff) != 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -99;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/include/QtCore/5.3.2/QtCore/private/../../../../../src/corelib/kernel/qvariant_p.h"
    ;
    local_10 =
    "void QVariantConstructor<Filter>::delegate(const QMetaTypeSwitcher::UnknownType*) [with Filter = {anonymous}::CoreTypesFilter]"
    ;
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"Trying to construct an instance of an invalid type, type id: %i",
               *(uint *)(*param_1 + 8) & 0x3fffffff);
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xc0000000;
  }
  *(byte *)(*param_1 + 0xb) = *(byte *)(*param_1 + 0xb) & 0x3f | (param_1[1] == 0) << 7;
  return;
}
