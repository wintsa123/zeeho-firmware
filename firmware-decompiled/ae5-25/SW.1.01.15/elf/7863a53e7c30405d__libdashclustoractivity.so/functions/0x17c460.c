// 功能：qInitResources_ae4imenu：Qt 静态资源初始化函数（ae4imenu 资源），调用 qRegisterResourceData(1,"","","") 并返回 1。
// 名称：qInitResources_ae4imenu
// 地址：0x17c460
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_ae4imenu() */

undefined4 qInitResources_ae4imenu(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
