// 功能：实现 input_mod_init：初始化、分配或创建对象并建立所需关联；调用 malloc、tslib_parse_vars、free，操作全局量 PTR_FUN_00011378_1_00021ee8、DAT_00021ef4，根据条件分支处理，返回处理结果。
// 名称：input_mod_init
// 地址：0x106e8
// 组件：input.so
// 反编译器：Ghidra 12.2

void * input_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;

  __ptr = malloc(0x54);
  pvVar2 = __ptr;
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x10) = 0;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_00011378_1_00021ee8;
    *(undefined4 *)((int)__ptr + 0x14) = 0;
    *(undefined4 *)((int)__ptr + 0x18) = 0;
    *(undefined4 *)((int)__ptr + 0x1c) = 0;
    *(undefined4 *)((int)__ptr + 0x20) = 0;
    *(undefined4 *)((int)__ptr + 0x34) = 0;
    *(undefined4 *)((int)__ptr + 0x38) = 0;
    *(undefined4 *)((int)__ptr + 0x3c) = 0;
    *(undefined4 *)((int)__ptr + 0x40) = 0;
    *(undefined4 *)((int)__ptr + 0x44) = 0;
    *(undefined2 *)((int)__ptr + 0x4c) = 0;
    *(undefined1 *)((int)__ptr + 0x4e) = 0;
    *(undefined2 *)((int)__ptr + 0x50) = 0;
    *(undefined4 *)((int)__ptr + 0x48) = 0xfffffffe;
    iVar1 = tslib_parse_vars(__ptr,&DAT_00021ef4,1,param_2);
    if (iVar1 != 0) {
      pvVar2 = (void *)0x0;
      free(__ptr);
    }
  }
  return pvVar2;
}
