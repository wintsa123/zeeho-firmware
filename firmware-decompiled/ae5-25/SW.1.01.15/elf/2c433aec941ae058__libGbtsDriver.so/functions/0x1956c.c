// 功能：功能未能确认；可见创建线程的操作。
// 名称：FUN_0001956c
// 地址：0x1956c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001956c(void)

{
  pthread_t apStack_14 [2];

  pthread_create(apStack_14,(pthread_attr_t *)0x0,FUN_0001cc4c + 1,"8.8.8.8");
  pthread_create(apStack_14,(pthread_attr_t *)0x0,FUN_0001cc4c + 1,"114.114.114.114");
  pthread_create(apStack_14,(pthread_attr_t *)0x0,FUN_0001cc4c + 1,"www.baidu.com");
  pthread_create(apStack_14,(pthread_attr_t *)0x0,FUN_0001cc4c + 1,"www.qq.com");
  pthread_create(apStack_14,(pthread_attr_t *)0x0,FUN_0001cc4c + 1,"www.google.com");
  pthread_create(apStack_14,(pthread_attr_t *)0x0,FUN_0001cc4c + 1,"www.aliyun.com");
  pthread_create(apStack_14,(pthread_attr_t *)0x0,FUN_0001cc4c + 1,"www.goodocom.com");
  return;
}
