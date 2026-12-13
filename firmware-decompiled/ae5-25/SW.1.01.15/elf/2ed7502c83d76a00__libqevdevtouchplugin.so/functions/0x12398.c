// 功能：通过过程链接表转发对 QTransform::translate 的调用。
// 名称：translate
// 地址：0x12398
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTransform::translate(float param_1,float param_2)

{
  translate(param_1,param_2);
  return;
}
