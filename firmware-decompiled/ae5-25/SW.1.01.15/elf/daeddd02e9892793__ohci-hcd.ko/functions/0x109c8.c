// 功能：实现 fill_periodic_buffer：处理相关业务逻辑；调用 kmem_cache_alloc、scnprintf、disableIRQinterrupts、kfree，使用字符串 "size = %d "，并访问全局量 LAB_00010aa2，根据条件分支处理。
// 名称：fill_periodic_buffer
// 地址：0x109c8
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fill_periodic_buffer(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint extraout_r3;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *local_3c;
  undefined *local_38;
  undefined4 *local_34;

  iVar2 = kmem_cache_alloc(_DAT_000181b4,0x2080020);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar13 = *(int *)(param_1 + 0x18);
    iVar10 = *(int *)(param_1 + 4);
    iVar3 = scnprintf(iVar13,0x1000,"size = %d\n");
    iVar13 = iVar13 + iVar3;
    iVar3 = 0x1000 - iVar3;
    disableIRQinterrupts();
    iVar14 = 0;
    uVar12 = 0;
    local_38 = &_LC3;
    local_3c = &_LC2;
    local_34 = (undefined4 *)(iVar10 + 0x14);
    do {
      while( true ) {
        puVar1 = local_34 + 1;
        puVar11 = (uint *)*puVar1;
        if (puVar11 == (uint *)0x0) break;
        iVar10 = scnprintf(iVar13,iVar3,"%2d [%3d]:",iVar14,local_34[0x6c]);
        iVar3 = iVar3 - iVar10;
        iVar13 = iVar13 + iVar10;
        do {
          puVar8 = puVar11;
          iVar10 = scnprintf(iVar13,iVar3," ed%d/%p",(short)puVar11[0xd],puVar11);
          iVar3 = iVar3 - iVar10;
          iVar13 = iVar13 + iVar10;
          if (uVar12 != 0) {
            puVar6 = (undefined4 *)(iVar2 + -4);
            uVar7 = 0;
            do {
              puVar6 = puVar6 + 1;
              uVar7 = uVar7 + 1;
              if ((uint *)*puVar6 == puVar11) goto LAB_00010aa2;
            } while (uVar12 != uVar7);
          }
          uVar7 = *puVar11;
          iVar10 = 0;
          for (puVar8 = (uint *)puVar11[8]; puVar8 != puVar11 + 8; puVar8 = (uint *)*puVar8) {
            iVar10 = iVar10 + 1;
          }
          if ((uVar7 & 0x2000) == 0) {
            uVar9 = 0x66;
          }
          else {
            uVar9 = 0x6c;
          }
          puVar16 = local_3c;
          if ((uVar7 & 0x1000) == 0) {
            puVar16 = local_38;
          }
          puVar4 = &_LC5;
          if ((uVar7 & 0x8000) != 0) {
            puVar4 = &_LC4;
          }
          puVar5 = &_LC7;
          puVar15 = &_LC6;
          if ((uVar7 & 0x4000) == 0) {
            puVar15 = &_LC7;
          }
          puVar8 = (uint *)(uVar7 & 0x7f);
          if ((puVar11[2] & 1) != 0) {
            puVar5 = &_LC8;
          }
          iVar10 = scnprintf(iVar13,iVar3," (%cs dev%d ep%d%s-%s qlen %u max %d %08x%s%s)",uVar9,
                             puVar8,(uVar7 & 0x7ff) >> 7,puVar16,puVar4,iVar10,
                             (uVar7 & 0x3ffffff) >> 0x10,uVar7,puVar15,puVar5);
          if (uVar12 < 0x40) {
            *(uint **)(iVar2 + uVar12 * 4) = puVar11;
            uVar12 = uVar12 + 1;
          }
          puVar11 = (uint *)puVar11[6];
          iVar3 = iVar3 - iVar10;
          iVar13 = iVar13 + iVar10;
          uVar7 = extraout_r3;
        } while (puVar11 != (uint *)0x0);
LAB_00010aa2:
        iVar10 = scnprintf(iVar13,iVar3,&_LC13,uVar7,puVar8);
        iVar14 = iVar14 + 1;
        iVar3 = iVar3 - iVar10;
        iVar13 = iVar13 + iVar10;
        local_34 = puVar1;
        if (iVar14 == 0x20) goto LAB_00010ac4;
      }
      iVar14 = iVar14 + 1;
      local_34 = puVar1;
    } while (iVar14 != 0x20);
LAB_00010ac4:
    kfree(iVar2);
    iVar3 = 0x1000 - iVar3;
  }
  return iVar3;
}
