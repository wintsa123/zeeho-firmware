// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_0006b6d0
// 地址：0x6b6d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006b6d0(int *param_1,int param_2)

{
  size_t __n;
  void *pvVar1;
  int iVar2;

  pvVar1 = realloc((void *)param_1[1],param_2 << 2);
  param_1[1] = (int)pvVar1;
  pvVar1 = realloc((void *)*param_1,param_2 << 2);
  iVar2 = param_1[2];
  *param_1 = (int)pvVar1;
  if (param_1[1] == 0 || pvVar1 == (void *)0x0) {
    param_2 = 0;
  }
  if (iVar2 < param_2) {
    __n = (param_2 - iVar2) * 4;
    memset((void *)(param_1[1] + iVar2 * 4),0,__n);
    memset((void *)(*param_1 + param_1[2] * 4),0,__n);
  }
  param_1[2] = param_2;
  return param_2;
}
