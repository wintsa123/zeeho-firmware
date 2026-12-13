// 功能：功能未能确认；可见对 memchr 的调用。
// 名称：aws_secure_strlen
// 地址：0x56e994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_secure_strlen(void *param_1,size_t param_2,int *param_3)

{
  undefined4 uVar1;
  void *pvVar2;

  if ((param_1 == (void *)0x0) || (param_3 == (int *)0x0)) {
    uVar1 = FUN_0056dd74(0x22);
  }
  else {
    pvVar2 = memchr(param_1,0,param_2);
    if (pvVar2 == (void *)0x0) {
      uVar1 = FUN_0056dd74(0x2f);
    }
    else {
      *param_3 = (int)pvVar2 - (int)param_1;
      uVar1 = 0;
    }
  }
  return uVar1;
}
