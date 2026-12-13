// 功能：__pool_resource：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x41d28f60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::__pool_resource::deallocate(void*, unsigned int, unsigned int) */

void std::pmr::__pool_resource::deallocate(void *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *__dest;
  uint *__src;
  uint uVar9;
  bool bVar10;
  undefined4 local_24;

  __dest = *(uint **)((int)param_1 + 0xc);
  puVar5 = *(uint **)((int)param_1 + 0x10);
  iVar7 = (int)puVar5 - (int)__dest >> 3;
  do {
    iVar8 = iVar7 - (iVar7 >> 1);
    iVar3 = iVar7 >> 1;
    while( true ) {
      iVar2 = iVar3;
      if (iVar7 < 1) {
        if ((__dest == puVar5) || (*__dest != param_2)) {
          return;
        }
        uVar4 = __dest[1];
        __src = __dest + 2;
        uVar9 = (uint)(*(byte *)((int)__dest + 7) >> 3);
        if (puVar5 != __src) {
          memmove(__dest,__src,(int)puVar5 - (int)__src);
          __src = *(uint **)((int)param_1 + 0x10);
        }
        uVar1 = uVar4 & 0x7ffffff;
        *(uint **)((int)param_1 + 0x10) = __src + -2;
        uVar6 = uVar1 >> 0x18 | uVar9 << 3;
        local_24 = CONCAT13((char)uVar6,(int3)uVar1);
        bVar10 = (~local_24 & 0x7ffffff) != 0;
        if (bVar10) {
          uVar6 = uVar4 << 5;
        }
        if (!bVar10) {
          uVar6 = 0xffffffff;
        }
                    /* WARNING: Could not recover jumptable at 0x41d29020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)((int)param_1 + 8) + 0xc))
                  (*(int **)((int)param_1 + 8),param_2,uVar6,1 << uVar9);
        return;
      }
      iVar7 = iVar8 + -1;
      if (__dest[iVar2 * 2] < param_2) break;
      iVar8 = iVar2 - (iVar2 >> 1);
      iVar3 = iVar2 >> 1;
      iVar7 = iVar2;
    }
    __dest = __dest + iVar2 * 2 + 2;
  } while( true );
}
