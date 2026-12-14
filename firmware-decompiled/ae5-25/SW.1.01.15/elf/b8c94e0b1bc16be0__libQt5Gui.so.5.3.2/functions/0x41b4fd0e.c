// 功能：实现 supportsCharacter：处理相关业务逻辑；调用 QRawFont::supportsCharacter，操作全局量 LAB_41ac90c0，返回处理结果。
// 名称：supportsCharacter
// 地址：0x41b4fd0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::supportsCharacter(QChar) const */

void __thiscall QRawFont::supportsCharacter(QRawFont *this,undefined2 param_2)

{
  (*(code *)&LAB_41ac90c0)(this,param_2);
  return;
}
