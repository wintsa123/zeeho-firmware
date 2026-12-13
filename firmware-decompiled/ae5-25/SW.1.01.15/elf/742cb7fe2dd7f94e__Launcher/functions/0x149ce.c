// 功能：构造 QChar 对象。
// 名称：QChar
// 地址：0x149ce
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QChar::QChar(QLatin1Char) */

QChar * __thiscall QChar::QChar(QChar *this,QLatin1Char param_2)

{
  undefined2 uVar1;
  QLatin1Char local_10 [4];
  QChar *local_c;

  local_10[0] = param_2;
  local_c = this;
  uVar1 = QLatin1Char::unicode(local_10);
  *(undefined2 *)local_c = uVar1;
  return local_c;
}
