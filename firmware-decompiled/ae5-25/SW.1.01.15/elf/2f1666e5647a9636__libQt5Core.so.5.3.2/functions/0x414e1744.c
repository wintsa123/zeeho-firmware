// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __tls_get_addr、pthread_setspecific，操作全局量 PTR_4178c034、DAT_4178d440，读写参数对象字段。
// 名称：FUN_414e1744
// 地址：0x414e1744
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1744(void)

{
  int iVar1;

  iVar1 = __tls_get_addr(&PTR_4178c034);
  *(undefined4 *)(iVar1 + 4) = 0;
  pthread_setspecific(DAT_4178d440,(void *)0x0);
  return;
}
