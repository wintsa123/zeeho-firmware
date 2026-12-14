// 功能：qInitResources_ae4i_egg：Qt 静态资源初始化函数（ae4i_egg 资源），调用 qRegisterResourceData(1,"","","") 并返回 1。
// 名称：qInitResources_ae4i_egg
// 地址：0x17c3b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_ae4i_egg() */

undefined4 qInitResources_ae4i_egg(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
