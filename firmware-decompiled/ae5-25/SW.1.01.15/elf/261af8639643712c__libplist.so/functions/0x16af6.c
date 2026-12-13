// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：ptr_array_add
// 地址：0x16af6
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void ptr_array_add(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;

  if (((param_1 != (int *)0x0) && ((void *)*param_1 != (void *)0x0)) && (param_2 != 0)) {
    if (param_1[2] == param_1[1]) {
      pvVar1 = realloc((void *)*param_1,(param_1[2] + param_1[3]) * 4);
      param_1[2] = param_1[2] + param_1[3];
      *param_1 = (int)pvVar1;
    }
    iVar2 = param_1[1];
    *(int *)(*param_1 + iVar2 * 4) = param_2;
    param_1[1] = iVar2 + 1;
  }
  return;
}
