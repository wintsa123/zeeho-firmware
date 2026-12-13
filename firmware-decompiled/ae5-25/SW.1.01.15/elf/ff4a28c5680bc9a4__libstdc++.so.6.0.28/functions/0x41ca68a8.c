// 功能：__pool：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x41ca68a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool<false>::_M_destroy() */

void __thiscall __gnu_cxx::__pool<false>::_M_destroy(__pool<false> *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if ((this[0x20] == (__pool<false>)0x0) || (this[0x18] != (__pool<false>)0x0)) {
    return;
  }
  uVar4 = 0;
  if (*(int *)(this + 0x28) != 0) {
    do {
      iVar6 = *(int *)(this + 0x24);
      iVar5 = uVar4 * 8;
      iVar3 = iVar6 + iVar5;
      puVar1 = *(undefined4 **)(iVar3 + 4);
      while (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar1[1];
        operator_delete((void *)*puVar1);
        *(undefined4 **)(iVar3 + 4) = puVar2;
        puVar1 = puVar2;
      }
      uVar4 = uVar4 + 1;
      operator_delete(*(void **)(iVar6 + iVar5));
    } while (uVar4 < *(uint *)(this + 0x28));
  }
  operator_delete(*(void **)(this + 0x24));
  operator_delete(*(void **)(this + 0x1c));
  return;
}
