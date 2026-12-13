// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：fromUtf16
// 地址：0x4150d614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::fromUtf16(unsigned short const*, int) */

QString * __thiscall QString::fromUtf16(QString *this,ushort *param_1,int param_2)

{
  if (param_1 == (ushort *)0x0) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    if (param_2 < 0) {
      for (param_2 = 0; param_1[param_2] != 0; param_2 = param_2 + 1) {
      }
    }
    FUN_415bcf3e(this,param_1,param_2 << 1,0,0,param_1);
  }
  return this;
}
