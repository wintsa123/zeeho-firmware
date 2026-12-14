// 功能：qInitResources_ae4i：Qt 静态资源初始化函数（ae4i 资源），调用 qRegisterResourceData(1,"","","") 并返回 1。
// 名称：qInitResources_ae4i
// 地址：0x17c364
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_ae4i() */

undefined4 qInitResources_ae4i(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
