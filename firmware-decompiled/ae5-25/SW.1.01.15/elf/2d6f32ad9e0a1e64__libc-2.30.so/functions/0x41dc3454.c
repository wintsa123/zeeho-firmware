// 功能：实现 __libc_pthread_init：初始化、分配或创建对象并建立所需关联；调用 __register_atfork，操作全局量 DAT_41e64680、DAT_41e645ac，包含循环遍历，读写参数对象字段。
// 名称：__libc_pthread_init
// 地址：0x41dc3454
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined *
__libc_pthread_init(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;

  DAT_41e64680 = param_1;
  __register_atfork(0,0,param_2,0,param_4);
  uVar1 = __pointer_chk_guard;
  puVar4 = (uint *)(param_3 + -4);
  puVar2 = &DAT_41e645ac;
  do {
    puVar4 = puVar4 + 1;
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar4 ^ uVar1;
    puVar2 = puVar3;
  } while (puVar3 != &DAT_41e6467c);
  DAT_41e6467c = 1;
  return &DAT_41e64684;
}
