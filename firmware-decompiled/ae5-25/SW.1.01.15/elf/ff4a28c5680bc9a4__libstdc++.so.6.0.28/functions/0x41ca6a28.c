// 功能：__pool：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x41ca6a28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca6a9a) */
/* WARNING: Removing unreachable block (ram,0x41ca6aa0) */
/* WARNING: Removing unreachable block (ram,0x41ca6aa4) */
/* WARNING: Removing unreachable block (ram,0x41ca6aac) */
/* WARNING: Removing unreachable block (ram,0x41ca6abc) */
/* WARNING: Removing unreachable block (ram,0x41ca6ace) */
/* __gnu_cxx::__pool<true>::_M_destroy() */

void __thiscall __gnu_cxx::__pool<true>::_M_destroy(__pool<true> *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  if (this[0x20] == (__pool<true>)0x0) {
    return;
  }
  if (this[0x18] != (__pool<true>)0x0) {
    return;
  }
  if (*(int *)(this + 0x28) != 0) {
    iVar4 = 0;
    uVar5 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(this + 0x24) + iVar4);
      puVar1 = (undefined4 *)puVar3[1];
      while (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar1[1];
        operator_delete((void *)*puVar1);
        puVar3[1] = puVar2;
        puVar1 = puVar2;
      }
      uVar5 = uVar5 + 1;
      operator_delete((void *)*puVar3);
      operator_delete((void *)puVar3[2]);
      operator_delete((void *)puVar3[3]);
      operator_delete((void *)puVar3[4]);
      iVar4 = iVar4 + 0x14;
    } while (uVar5 < *(uint *)(this + 0x28));
  }
  operator_delete(*(void **)(this + 0x24));
  operator_delete(*(void **)(this + 0x1c));
  return;
}
