// 功能：实现 direct_map_create：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、direct_free，使用字符串 "direct_map_create"，根据条件分支处理，读写参数对象字段。
// 名称：direct_map_create
// 地址：0x195d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_map_create(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  void *__ptr;
  void *pvVar1;
  undefined4 uVar2;

  if (param_1 < 3) {
    param_1 = 3;
  }
  __ptr = direct_calloc(1,0x20);
  if (__ptr == (void *)0x0) {
    direct_messages_warn("direct_map_create","map.c",0xa5,"out of memory");
    return 0x192fa3b2;
  }
  pvVar1 = direct_calloc(param_1,8);
  *(void **)((int)__ptr + 0x10) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    direct_free(__ptr);
    direct_messages_warn("direct_map_create","map.c",0xaa,"out of memory");
    uVar2 = 0x192fa3b2;
  }
  else {
    uVar2 = 0;
    *(uint *)((int)__ptr + 4) = param_1;
    *(undefined4 *)((int)__ptr + 0x14) = param_2;
    *(undefined4 *)((int)__ptr + 0x18) = param_3;
    *(undefined4 *)((int)__ptr + 0x1c) = param_4;
    *param_5 = __ptr;
  }
  return uVar2;
}
