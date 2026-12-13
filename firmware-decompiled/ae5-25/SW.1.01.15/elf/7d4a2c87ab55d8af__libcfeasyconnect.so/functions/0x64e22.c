// 功能：QString：在末尾追加内容。
// 名称：append
// 地址：0x64e22
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QString::append(char const*) */

undefined4 QString::append(char *param_1)

{
  undefined4 uVar1;
  char *in_r1;
  QString aQStack_14 [8];

  fromUtf8(aQStack_14,in_r1,-1);
  uVar1 = ::QString::append((QString *)param_1);
  ~QString(aQStack_14);
  return uVar1;
}
