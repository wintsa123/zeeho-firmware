// 功能：Array：执行赋值操作。
// 名称：operator=
// 地址：0x16534
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::TEMPNAMEPLACEHOLDERVALUE(PList::Array&) */

Array * __thiscall PList::Array::operator=(Array *this,Array *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  void *__dest;
  void *__src;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  Array *pAVar6;
  int iVar7;
  void *local_24;
  Array *local_20;
  Array *local_1c;

  plist_free(*(undefined4 *)(this + 4));
  iVar3 = *(int *)(this + 0xc);
  iVar7 = *(int *)(this + 0x10);
  if (iVar7 != iVar3) {
    uVar5 = 0;
    do {
      piVar1 = *(int **)(iVar3 + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        iVar3 = *(int *)(this + 0xc);
        iVar7 = *(int *)(this + 0x10);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(iVar7 - iVar3 >> 2));
    if (iVar3 != iVar7) {
      *(int *)(this + 0x10) = iVar3;
    }
  }
  Node::GetPlist((Node *)param_1);
  uVar2 = plist_copy();
  __src = *(void **)(this + 0xc);
  pvVar4 = *(void **)(this + 0x10);
  local_24 = (void *)0x0;
  local_20 = (Array *)0x0;
  pAVar6 = (Array *)((int)pvVar4 - (int)__src);
  local_1c = (Array *)0x0;
  uVar5 = (int)pAVar6 >> 2;
  if (uVar5 == 0) {
    param_1 = pAVar6;
  }
  *(undefined4 *)(this + 4) = uVar2;
  __dest = (void *)0x0;
  if (uVar5 != 0) {
    if (0x1fffffff < uVar5) {
      std::__throw_bad_alloc();
      if (local_24 != (void *)0x0) {
        operator_delete(local_24);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __dest = operator_new((uint)pAVar6);
    __src = *(void **)(this + 0xc);
    pvVar4 = *(void **)(this + 0x10);
    uVar2 = *(undefined4 *)(this + 4);
    param_1 = (Array *)((int)pvVar4 - (int)__src);
  }
  local_1c = pAVar6 + (int)__dest;
  local_24 = __dest;
  if (__src != pvVar4) {
    local_20 = __dest;
    __dest = memmove(__dest,__src,(size_t)param_1);
  }
  local_20 = (Array *)((int)__dest + (int)param_1);
  FUN_000162c4(this,&local_24,uVar2);
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return this;
}
