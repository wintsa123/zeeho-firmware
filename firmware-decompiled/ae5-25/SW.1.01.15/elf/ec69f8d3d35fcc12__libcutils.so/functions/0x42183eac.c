// 功能：功能未能确认；可见对 calloc、hashmapCreate 的调用。
// 名称：str_parms_create
// 地址：0x42183eac
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int * str_parms_create(void)

{
  int *__ptr;
  int iVar1;

  __ptr = calloc(1,4);
  if (__ptr != (int *)0x0) {
    iVar1 = hashmapCreate(5,&LAB_42183ddc_1,&LAB_42183df6_1);
    *__ptr = iVar1;
    if (iVar1 == 0) {
      free(__ptr);
      __ptr = (int *)0x0;
    }
  }
  return __ptr;
}
