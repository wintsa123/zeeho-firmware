// 功能：实现 __cxa_thread_atexit_impl：处理相关业务逻辑；调用 coprocessor_movefromRt、calloc、_dl_find_dso_for_object、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_41e654c8、LAB_41d99216，根据条件分支处理，包含循环遍历。
// 名称：__cxa_thread_atexit_impl
// 地址：0x41d991a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cxa_thread_atexit_impl(uint param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  param_1 = param_1 ^ __pointer_chk_guard;
  puVar1 = calloc(1,0x10);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  uVar3 = *(uint *)((undefined *)0x18 + iVar5);
  *(uint **)((undefined *)0x18 + iVar5) = puVar1;
  puVar1[3] = uVar3;
  (*_DAT_41e657fc)(&DAT_41e654c8);
  if (param_3 == 0) {
    iVar2 = *(int *)(iVar5 + 0x1c);
  }
  else {
    iVar2 = _dl_find_dso_for_object(param_3);
    if (iVar2 == 0) {
      iVar2 = _rtld_global;
    }
    *(int *)(iVar5 + 0x1c) = iVar2;
  }
  piVar4 = (int *)(iVar2 + 0x24c);
  do {
    do {
      ExclusiveAccess(piVar4);
      bVar6 = *piVar4 == *(int *)(iVar2 + 0x24c);
      if (!bVar6) goto LAB_41d99216;
      bVar6 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar6);
    *piVar4 = *(int *)(iVar2 + 0x24c) + 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_41d99216:
    if (bVar6) {
      (*_DAT_41e65800)(&DAT_41e654c8);
      puVar1[2] = *(uint *)(iVar5 + 0x1c);
      return 0;
    }
  } while( true );
}
