// 功能：实现 __rotate<__gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,std::vector<std::pmr:…：处理相关业务逻辑；调用 std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock> > > >、std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBloc…
// 名称：__rotate<__gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,std::vector<std::pmr::__pool_resource::_BigBlock,std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>>>>
// 地址：0x41d29c58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,
   std::vector<std::pmr::__pool_resource::_BigBlock,
   std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock> > >
   std::_V2::__rotate<__gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,
   std::vector<std::pmr::__pool_resource::_BigBlock,
   std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock> > >
   >(__gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,
   std::vector<std::pmr::__pool_resource::_BigBlock,
   std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock> > >,
   __gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,
   std::vector<std::pmr::__pool_resource::_BigBlock,
   std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock> > >,
   __gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,
   std::vector<std::pmr::__pool_resource::_BigBlock,
   std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock> > >,
   std::random_access_iterator_tag) */

undefined4 *
std::_V2::
__rotate<__gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,std::vector<std::pmr::__pool_resource::_BigBlock,std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>>>>
          (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  bool bVar15;

  if (param_1 == param_2) {
    return param_3;
  }
  puVar8 = param_1;
  if (param_3 != param_2) {
    iVar11 = (int)param_3 - (int)param_1 >> 3;
    iVar9 = (int)param_2 - (int)param_1 >> 3;
    iVar14 = iVar11 - iVar9;
    if (iVar14 == iVar9) {
      uVar7 = 0;
      do {
        bVar15 = uVar7 != (uint)((int)param_2 + (-8 - (int)param_1)) >> 3;
        puVar8 = param_1 + uVar7 * 2;
        puVar12 = param_2 + uVar7 * 2;
        uVar7 = uVar7 + 1;
        uVar1 = *puVar8;
        uVar2 = puVar8[1];
        uVar3 = puVar12[1];
        *puVar8 = *puVar12;
        puVar8[1] = uVar3;
        *puVar12 = uVar1;
        puVar12[1] = uVar2;
      } while (bVar15);
      return param_2;
    }
    puVar8 = (undefined4 *)((int)param_1 + ((int)param_3 - (int)param_2));
    iVar10 = iVar9;
    iVar6 = iVar11;
    if (iVar14 <= iVar9) goto LAB_41d29ce0;
    while( true ) {
      if (0 < iVar14) {
        iVar9 = 0;
        do {
          iVar6 = iVar9 + 1;
          puVar12 = param_1 + iVar9 * 2;
          puVar13 = param_1 + iVar10 * 2 + iVar9 * 2;
          uVar1 = *puVar12;
          uVar2 = puVar12[1];
          uVar3 = puVar13[1];
          *puVar12 = *puVar13;
          puVar12[1] = uVar3;
          *puVar13 = uVar1;
          puVar13[1] = uVar2;
          iVar9 = iVar6;
        } while (iVar14 != iVar6);
        param_1 = param_1 + iVar14 * 2;
      }
      __aeabi_idivmod(iVar11,iVar10);
      if (extraout_r1 == 0) break;
      iVar9 = iVar10 - extraout_r1;
      iVar11 = iVar10;
      while (iVar14 = iVar11 - iVar9, iVar10 = iVar9, iVar6 = iVar11, iVar14 <= iVar9) {
LAB_41d29ce0:
        iVar11 = iVar14;
        puVar12 = param_1 + iVar6 * 2;
        param_1 = puVar12 + iVar11 * -2;
        if (0 < iVar9) {
          iVar14 = 0;
          puVar13 = param_1;
          do {
            puVar4 = puVar13 + -2;
            puVar5 = puVar12 + -2;
            iVar14 = iVar14 + 1;
            uVar1 = *puVar4;
            uVar2 = puVar13[-1];
            uVar3 = puVar12[-1];
            *puVar4 = *puVar5;
            puVar13[-1] = uVar3;
            *puVar5 = uVar1;
            puVar12[-1] = uVar2;
            puVar12 = puVar5;
            puVar13 = puVar4;
          } while (iVar14 != iVar9);
          param_1 = param_1 + iVar14 * -2;
        }
        __aeabi_idivmod(iVar6,iVar11);
        iVar9 = extraout_r1_00;
        if (extraout_r1_00 == 0) {
          return puVar8;
        }
      }
    }
  }
  return puVar8;
}
