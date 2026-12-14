// 功能：刷新请求关联的页缓存：遍历请求中每个 bio 及其 bvec，对每页执行 dcache flush 以便设备看到内存最新数据。
// 名称：rq_flush_dcache_pages
// 地址：0xc051a36c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rq_flush_dcache_pages(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;

  piVar8 = *(int **)(param_1 + 0x40);
  do {
    if (piVar8 == (int *)0x0) {
      return;
    }
    uVar6 = piVar8[8];
    iVar7 = piVar8[9];
    iVar5 = piVar8[10];
joined_r0xc051a396:
    if (uVar6 != 0) {
      do {
        uVar4 = *(int *)(piVar8[0x16] + iVar7 * 0xc + 4) - iVar5;
        if (uVar6 <= uVar4) {
          uVar4 = uVar6;
        }
        flush_dcache_page(*(undefined4 *)(piVar8[0x16] + iVar7 * 0xc));
        if (((uint)piVar8[3] >> 0x1d) - 2 < 3) {
          uVar6 = uVar6 - uVar4;
          goto joined_r0xc051a396;
        }
        iVar3 = piVar8[0x16];
        if ((uVar6 < uVar4) && (DAT_c08347b2 == '\0')) {
          DAT_c08347b2 = '\x01';
          warn_slowpath_fmt("include/linux/bvec.h",0x49,
                            "Attempted to advance past end of bvec iter\n");
        }
      } while (uVar4 == 0);
      do {
        uVar9 = uVar6;
        if (uVar4 <= uVar6) {
          uVar9 = uVar4;
        }
        iVar1 = *(int *)(iVar7 * 0xc + iVar3 + 4);
        uVar2 = iVar1 - iVar5;
        if (uVar9 <= uVar2) {
          uVar2 = uVar9;
        }
        iVar5 = iVar5 + uVar2;
        uVar4 = uVar4 - uVar2;
        uVar6 = uVar6 - uVar2;
        if (iVar1 == iVar5) {
          iVar7 = iVar7 + 1;
          iVar5 = 0;
        }
      } while (uVar4 != 0);
      goto joined_r0xc051a396;
    }
    piVar8 = (int *)*piVar8;
  } while( true );
}
