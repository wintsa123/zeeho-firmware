// 功能：实现 xmlNanoHTTPRead：查询、读取或获取所需数据；调用 FUN_00078350、memcpy，操作全局量 LAB_00078d00，根据条件分支处理，包含循环遍历。
// 名称：xmlNanoHTTPRead
// 地址：0x78cd0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

size_t xmlNanoHTTPRead(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *__src;
  size_t sVar2;

  if (param_1 == 0 || param_2 == (void *)0x0) {
    param_3 = 0xffffffff;
  }
  else {
    if ((int)param_3 < 1) {
      return 0;
    }
    do {
      __src = *(void **)(param_1 + 0x30);
      sVar2 = *(int *)(param_1 + 0x2c) - (int)__src;
      if ((int)param_3 <= (int)sVar2) goto LAB_00078d00;
      iVar1 = FUN_00078350(param_1);
    } while (0 < iVar1);
    __src = *(void **)(param_1 + 0x30);
    sVar2 = *(int *)(param_1 + 0x2c) - (int)__src;
LAB_00078d00:
    if ((int)sVar2 <= (int)param_3) {
      param_3 = sVar2;
    }
    memcpy(param_2,__src,param_3);
    *(size_t *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_3;
  }
  return param_3;
}
