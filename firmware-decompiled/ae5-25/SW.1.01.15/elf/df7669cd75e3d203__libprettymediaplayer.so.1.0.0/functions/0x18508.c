// 功能：构造 QString 对象。
// 名称：QString
// 地址：0x18508
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::QString(char const*) */

QString * __thiscall QString::QString(QString *this,char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_1);
  }
  uVar2 = ::QString::fromAscii_helper(param_1,sVar1);
  *(undefined4 *)this = uVar2;
  return this;
}
