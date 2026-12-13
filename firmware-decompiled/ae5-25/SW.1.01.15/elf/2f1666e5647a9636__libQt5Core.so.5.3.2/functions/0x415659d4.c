// 功能：QUrl：执行赋值操作。
// 名称：operator=
// 地址：0x415659d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::TEMPNAMEPLACEHOLDERVALUE(QString const&) */

QUrl * __thiscall QUrl::operator=(QUrl *this,QString *param_1)

{
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    clear(this);
  }
  else {
    detach(this);
    FUN_415671d8(*(undefined4 *)this,param_1,0);
  }
  return this;
}
