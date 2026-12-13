// 功能：通过过程链接表转发对 QPlatformCursorImage::set 的调用。
// 名称：set
// 地址：0x19720
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPlatformCursorImage::set
               (uchar *param_1,uchar *param_2,int param_3,int param_4,int param_5,int param_6)

{
  set(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
