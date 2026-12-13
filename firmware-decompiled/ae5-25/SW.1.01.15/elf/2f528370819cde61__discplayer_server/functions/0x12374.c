// 功能：通过过程链接表转发对 libbinder.so::android::BBinder::detachObject 的调用。
// 名称：detachObject
// 地址：0x12374
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::detachObject(void *param_1)

{
  detachObject(param_1);
  return;
}
