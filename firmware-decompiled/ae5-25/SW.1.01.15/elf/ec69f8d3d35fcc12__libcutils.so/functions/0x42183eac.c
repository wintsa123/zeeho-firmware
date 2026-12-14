// 功能：实现 str_parms_create：初始化、分配或创建对象并建立所需关联；调用 calloc、hashmapCreate、free，操作全局量 LAB_42183ddc_1、LAB_42183df6_1，根据条件分支处理，返回处理结果。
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
