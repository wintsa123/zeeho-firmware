// 功能：QString：在末尾追加内容。
// 名称：append
// 地址：0xba380
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QString::append(char const*) */

undefined4 __thiscall QString::append(QString *this,char *param_1)

{
  undefined4 uVar1;
  char *pcStack_14;

  pcStack_14 = param_1;
  if (param_1 != (char *)0x0) {
    strlen(param_1);
  }
  ::QString::fromUtf8_helper((char *)&pcStack_14,(int)param_1);
  uVar1 = ::QString::append(this);
  ~QString((QString *)&pcStack_14);
  return uVar1;
}
