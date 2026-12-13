// 功能：构造 QIcon 对象。
// 名称：QIcon
// 地址：0x41b007f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::QIcon(QString const&) */

QIcon * __thiscall QIcon::QIcon(QIcon *this,QString *param_1)

{
  undefined4 local_10;
  undefined4 uStack_c;

  *(undefined4 *)this = 0;
  local_10 = 0xffffffff;
  uStack_c = 0xffffffff;
  addFile(this,param_1,&local_10,0,1,param_1);
  return this;
}
