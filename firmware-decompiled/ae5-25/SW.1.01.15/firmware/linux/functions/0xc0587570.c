// 功能：设备托管的内存复制：分配指定长度空间并拷贝源缓冲区内容。
// 名称：devm_kmemdup
// 地址：0xc0587570
// 组件：Linux
// 反编译器：Ghidra 12.2

void * devm_kmemdup(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  void *__dest;

  __dest = (void *)devm_kmalloc(param_1,param_3,param_4);
  if (__dest != (void *)0x0) {
    mmiocpy(__dest,param_2,param_3);
  }
  return __dest;
}
