// 功能：通过过程链接表转发对 QRect::contains 的调用。
// 名称：contains
// 地址：0x184e4
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QRect::contains(QRect *param_1,bool param_2)

{
  contains(param_1,param_2);
  return;
}
