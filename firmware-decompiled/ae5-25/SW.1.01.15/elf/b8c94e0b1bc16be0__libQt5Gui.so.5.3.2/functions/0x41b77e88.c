// 功能：功能未能确认；可见计算字符串长度、将 UTF-8 数据转换为 Qt 字符串数据的操作。
// 名称：key
// 地址：0x41b77e88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::key(QPageSize::PageSizeId) */

QPageSize * __thiscall QPageSize::key(QPageSize *this,uint param_2)

{
  char *__s;

  if (param_2 < 0x77) {
    __s = (char *)(&DAT_41bef388)[param_2 * 10];
    if (__s != (char *)0x0) {
      strlen(__s);
    }
    QString::fromUtf8_helper((char *)this,(int)__s);
  }
  else {
    *(undefined4 **)this = &QArrayData::shared_null;
  }
  return this;
}
