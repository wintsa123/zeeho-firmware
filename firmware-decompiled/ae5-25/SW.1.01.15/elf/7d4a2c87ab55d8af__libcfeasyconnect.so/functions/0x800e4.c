// 功能：Qt 静态图像资源初始化：以空数据调用 qRegisterResourceData 并返回成功。
// 名称：qInitResources_images
// 地址：0x800e4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_images() */

undefined4 qInitResources_images(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
