// 功能：实现 ignorePunctuation：处理相关业务逻辑；调用 QCollator::ignorePunctuation、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，返回处理结果。
// 名称：ignorePunctuation
// 地址：0x4151c6a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::ignorePunctuation() const */

undefined4 __thiscall QCollator::ignorePunctuation(QCollator *this)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = 'Z';
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qcollator_posix.cpp"
  ;
  QMessageLogger::warning
            (local_1c,"unsupported in the posix collation implementation",1,"default",this);
  return 0;
}
