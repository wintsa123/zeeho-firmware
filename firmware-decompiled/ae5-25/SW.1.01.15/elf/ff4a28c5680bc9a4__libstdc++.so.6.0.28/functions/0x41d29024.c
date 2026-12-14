// 功能：实现 _M_alloc_pools：初始化、分配或创建对象并建立所需关联；调用 std::pmr::__pool_resource::_M_alloc_pools、__throw_bad_alloc、__aeabi_uidiv、VectorUnsignedToFloat、VectorSignedToFloat，使用字符串 "NSt3pmr15memory_resourceE"，根据条件分支处理，包含循环遍历。
// 名称：_M_alloc_pools
// 地址：0x41d29024
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::__pool_resource::_M_alloc_pools() */

undefined4 * __thiscall std::pmr::__pool_resource::_M_alloc_pools(__pool_resource *this)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;

  if (0xccccccc < *(uint *)(this + 0x18)) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_alloc();
  }
  puVar1 = (undefined4 *)
           (**(code **)(**(int **)(this + 8) + 8))
                     (*(int **)(this + 8),*(uint *)(this + 0x18) * 0x14,4);
  iVar6 = *(int *)(this + 0x18);
  if (0 < iVar6) {
    iVar5 = 0;
    puVar4 = puVar1;
    do {
      iVar5 = iVar5 + 1;
      if (iVar5 == iVar6) {
        iVar7 = *(int *)(this + 4);
      }
      else {
        iVar7 = *(int *)("NSt3pmr15memory_resourceE" + iVar5 * 4 + 0x18);
      }
      uVar2 = __aeabi_uidiv(0x400,iVar7);
      uVar3 = *(uint *)this;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      dVar9 = (double)VectorUnsignedToFloat(iVar7 << 3,(byte)(in_fpscr >> 0x16) & 3);
      puVar4[3] = iVar7;
      if (uVar2 < 0x10) {
        uVar2 = 0x10;
      }
      if (uVar3 <= uVar2) {
        uVar2 = uVar3;
      }
      dVar8 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      dVar8 = dVar8 * (1.0 - 1.0 / dVar9);
      puVar4[4] = (uint)(0.0 < dVar8) * (int)(longlong)dVar8;
      puVar4 = puVar4 + 5;
    } while (iVar5 != iVar6);
  }
  return puVar1;
}
