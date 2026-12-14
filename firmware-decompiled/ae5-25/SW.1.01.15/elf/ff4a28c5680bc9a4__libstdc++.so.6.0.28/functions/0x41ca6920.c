// 功能：实现 _M_reserve_block：处理相关业务逻辑；调用 __aeabi_uidiv、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_reserve_block
// 地址：0x41ca6920
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool<false>::_M_reserve_block(unsigned int, unsigned int) */

int __thiscall
__gnu_cxx::__pool<false>::_M_reserve_block(__pool<false> *this,uint param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  uVar9 = (uint)*(ushort *)(*(int *)(this + 0x1c) + param_1 * 2);
  uVar6 = *(uint *)(this + 0xc);
  iVar10 = *(int *)(this + 0x24);
  iVar8 = *(int *)this + (*(int *)(this + 8) << (uVar9 & 0xff));
  iVar7 = iVar10 + uVar9 * 8;
  iVar1 = __aeabi_uidiv(uVar6 - 8,iVar8);
  pvVar2 = operator_new(uVar6);
  iVar10 = *(int *)(iVar10 + uVar9 * 8);
  iVar1 = iVar1 + -1;
  uVar4 = *(undefined4 *)(iVar7 + 4);
  puVar3 = (undefined4 *)((int)pvVar2 + 8);
  *(void **)pvVar2 = pvVar2;
  *(undefined4 *)((int)pvVar2 + 4) = uVar4;
  *(void **)(iVar7 + 4) = pvVar2;
  *(undefined4 **)(iVar10 + param_2 * 4) = puVar3;
  if (iVar1 != 0) {
    puVar5 = puVar3;
    iVar7 = iVar1;
    do {
      iVar7 = iVar7 + -1;
      *puVar5 = (undefined4 *)((int)puVar5 + iVar8);
      puVar5 = (undefined4 *)((int)puVar5 + iVar8);
    } while (iVar7 != 0);
    puVar3 = (undefined4 *)(iVar1 * iVar8 + (int)puVar3);
  }
  *puVar3 = 0;
  puVar3 = *(undefined4 **)(iVar10 + param_2 * 4);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar10 + param_2 * 4) = *puVar3;
  return iVar1 + (int)puVar3;
}
