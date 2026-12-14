// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strlen、__libc_alloc_buffer_allocate、__libc_alloc_buffer_alloc_array、software_udf，使用字符串 "init->nameserver_list[i]->sa_family == AF_INE…"，并访问全局量 LAB_41e1d164，根据条件分支处理。
// 名称：FUN_41e1cfac
// 地址：0x41e1cfac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_41e1cfac(int param_1)

{
  code *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  iVar13 = *(int *)(param_1 + 8);
  if (iVar13 == 0) {
    iVar9 = 0;
  }
  else {
    iVar6 = 0;
    iVar9 = 0;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + -4);
    do {
      puVar4 = puVar4 + 1;
      if (*(short *)*puVar4 == 2) {
        iVar9 = iVar9 + 0x10;
      }
      else {
        if (*(short *)*puVar4 != 10) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("init->nameserver_list[i]->sa_family == AF_INET6","resolv_conf.c",400,
                        "__resolv_conf_allocate");
        }
        iVar9 = iVar9 + 0x1c;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar13);
  }
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 != 0) {
    puVar16 = *(undefined4 **)(param_1 + 0xc);
    iVar18 = 0;
    puVar4 = puVar16;
    do {
      puVar15 = puVar4 + 1;
      sVar2 = strlen((char *)*puVar4);
      iVar18 = iVar18 + sVar2 + 1;
      puVar4 = puVar15;
    } while (puVar16 + iVar6 != puVar15);
    iVar9 = iVar9 + iVar18;
  }
  __libc_alloc_buffer_allocate
            (&local_30,iVar9 + (iVar13 + *(int *)(param_1 + 0x18) * 2 + 0xb + iVar6) * 4,&local_34);
  puVar16 = (undefined4 *)((int)local_30 + 3U & 0xfffffffc);
  puVar4 = puVar16 + 0xb;
  if (((puVar16 < local_30 || (undefined4 *)0xffffffd3 < puVar16) || (local_2c < puVar4)) ||
     (puVar16 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  local_30 = puVar4;
  if (local_34 != puVar16) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("conf == ptr","resolv_conf.c",0x1a8,"__resolv_conf_allocate");
  }
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar14 = *(undefined4 *)(param_1 + 0x28);
  puVar16[8] = *(undefined4 *)(param_1 + 0x20);
  uVar10 = *(undefined4 *)(param_1 + 8);
  puVar16[9] = uVar7;
  puVar16[7] = uVar3;
  puVar16[2] = uVar10;
  *puVar16 = 1;
  uVar3 = *(undefined4 *)(param_1 + 8);
  puVar16[10] = uVar14;
  iVar13 = __libc_alloc_buffer_alloc_array(&local_30,4,4,uVar3);
  puVar16[4] = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  puVar16[1] = iVar13;
  iVar9 = __libc_alloc_buffer_alloc_array(&local_30,4,4,uVar3);
  iVar6 = *(int *)(param_1 + 8);
  puVar16[3] = iVar9;
  if (iVar6 != 0) {
    iVar18 = 0;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + -4);
    do {
      while( true ) {
        puVar4 = puVar4 + 1;
        psVar11 = (short *)*puVar4;
        if (*psVar11 != 2) break;
        puVar15 = (undefined4 *)((int)local_30 + 3U & 0xfffffffc);
        puVar17 = puVar15 + 4;
        if ((puVar15 < local_30 || (undefined4 *)0xffffffef < puVar15) || (local_2c < puVar17)) {
          _GLIBC_2_30 = *(undefined4 *)psVar11;
          uRam00000004 = *(undefined4 *)(psVar11 + 2);
          uRam00000008 = *(undefined4 *)(psVar11 + 4);
          uRam0000000c = *(undefined4 *)(psVar11 + 6);
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x41e1d23c);
          (*pcVar1)();
        }
        uVar3 = *(undefined4 *)(psVar11 + 2);
        uVar7 = *(undefined4 *)(psVar11 + 4);
        uVar10 = *(undefined4 *)(psVar11 + 6);
        *puVar15 = *(undefined4 *)psVar11;
        puVar15[1] = uVar3;
        puVar15[2] = uVar7;
        puVar15[3] = uVar10;
        *(undefined4 **)(iVar13 + iVar18 * 4) = puVar15;
        iVar18 = iVar18 + 1;
        local_30 = puVar17;
        if (iVar18 == iVar6) goto LAB_41e1d164;
      }
      puVar15 = (undefined4 *)((int)local_30 + 3U & 0xfffffffc);
      puVar17 = puVar15 + 7;
      if ((puVar15 < local_30 || (undefined4 *)0xffffffe3 < puVar15) || (local_2c < puVar17)) {
        _GLIBC_2_30 = *(undefined4 *)psVar11;
        uRam00000004 = *(undefined4 *)(psVar11 + 2);
        uRam00000008 = *(undefined4 *)(psVar11 + 4);
        uRam0000000c = *(undefined4 *)(psVar11 + 6);
        uRam00000010 = *(undefined4 *)(psVar11 + 8);
        uRam00000014 = *(undefined4 *)(psVar11 + 10);
        uRam00000018 = *(undefined4 *)(psVar11 + 0xc);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x41e1d24c);
        (*pcVar1)();
      }
      uVar3 = *(undefined4 *)(psVar11 + 2);
      uVar7 = *(undefined4 *)(psVar11 + 4);
      uVar10 = *(undefined4 *)(psVar11 + 6);
      *puVar15 = *(undefined4 *)psVar11;
      puVar15[1] = uVar3;
      puVar15[2] = uVar7;
      puVar15[3] = uVar10;
      uVar3 = *(undefined4 *)(psVar11 + 10);
      uVar7 = *(undefined4 *)(psVar11 + 0xc);
      puVar15[4] = *(undefined4 *)(psVar11 + 8);
      puVar15[5] = uVar3;
      puVar15[6] = uVar7;
      *(undefined4 **)(iVar13 + iVar18 * 4) = puVar15;
      iVar18 = iVar18 + 1;
      local_30 = puVar17;
    } while (iVar18 != iVar6);
  }
LAB_41e1d164:
  puVar16[6] = *(undefined4 *)(param_1 + 0x18);
  iVar13 = __libc_alloc_buffer_alloc_array(&local_30,8,4);
  iVar6 = *(int *)(param_1 + 0x18);
  puVar16[5] = iVar13;
  if (iVar6 != 0) {
    iVar19 = *(int *)(param_1 + 0x14);
    iVar18 = 0;
    do {
      iVar8 = iVar18 * 8;
      iVar18 = iVar18 + 1;
      puVar4 = (undefined4 *)(iVar19 + iVar8);
      puVar15 = (undefined4 *)(iVar8 + iVar13);
      uVar3 = puVar4[1];
      *puVar15 = *puVar4;
      puVar15[1] = uVar3;
    } while (iVar18 != iVar6);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar12 = 0;
    puVar4 = (undefined4 *)(iVar9 + -4);
    do {
      puVar15 = local_30;
      iVar13 = uVar12 * 4;
      uVar12 = uVar12 + 1;
      __libc_alloc_buffer_copy_string
                (&local_40,local_30,local_2c,*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar13));
      uVar5 = *(uint *)(param_1 + 0x10);
      local_30 = local_40;
      local_2c = puStack_3c;
      if (local_40 == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)0x0;
      }
      puVar4 = puVar4 + 1;
      *puVar4 = puVar15;
    } while (uVar12 < uVar5);
  }
  if (local_30 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!alloc_buffer_has_failed (&buffer)","resolv_conf.c",0x1e0,
                  "__resolv_conf_allocate");
  }
  return puVar16;
}
