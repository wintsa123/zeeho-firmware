// 功能：实现 RtbAllocate：初始化、分配或创建对象并建立所需关联；调用 malloc、free、ListInitializeHeader，操作全局量 LAB_00018d6a，根据条件分支处理，读写参数对象字段。
// 名称：RtbAllocate
// 地址：0x18d14
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void * RtbAllocate(int param_1,int param_2)

{
  void *__ptr;
  void *pvVar1;
  int iVar2;

  __ptr = malloc(0x34);
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  if (param_2 == 0) {
    pvVar1 = malloc(param_1 + 0xfU & 0xfffffffc);
    *(void **)((int)__ptr + 8) = pvVar1;
    if (pvVar1 == (void *)0x0) {
LAB_00018d6a:
      free(__ptr);
      return (void *)0x0;
    }
    param_2 = 0xc;
  }
  else {
    pvVar1 = malloc(param_1 + 3 + param_2 & 0xfffffffc);
    *(void **)((int)__ptr + 8) = pvVar1;
    if (pvVar1 == (void *)0x0) goto LAB_00018d6a;
  }
  iVar2 = (int)pvVar1 + param_2;
  *(int *)((int)__ptr + 0x14) = iVar2;
  *(int *)((int)__ptr + 0xc) = iVar2;
  *(int *)((int)__ptr + 0x10) = param_1 + iVar2;
  *(int *)((int)__ptr + 0x1c) = param_2;
  *(undefined4 *)((int)__ptr + 0x18) = 0;
  ListInitializeHeader(__ptr);
  *(undefined1 *)((int)__ptr + 0x20) = 1;
  return __ptr;
}
