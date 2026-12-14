// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00016f94、coprocessor_movefromRt、FUN_00015508、FUN_00015658、FUN_00016740，使用字符串 "pr_undoLogCode not supported"，并访问全局量 LAB_00015ecc_1，根据条件分支处理。
// 名称：FUN_00015c6c
// 地址：0x15c6c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_00015c6c(int param_1,void *param_2)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  void *__src;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar15;

  if (param_1 << 0x15 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("pr_undoLogCode not supported");
  }
  piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __src = (void *)*piVar11;
  if (__src == (void *)0x0) {
    __src = (void *)FUN_00015508(0x180);
    FUN_00015658();
    *piVar11 = (int)__src;
  }
  iVar12 = *(int *)((int)__src + 0xdc);
  if (iVar12 == 0) {
    piVar10 = (int *)FUN_00016740(__src,param_1);
    iVar12 = *(int *)((int)__src + 0xdc);
    piVar11[1] = (int)piVar10;
  }
  else {
    if (param_1 << 0x1c < 0) {
      if ((-1 < param_1 << 0x1f) && ((*(uint *)((int)__src + 0xe0) & 3) != 3)) {
        FUN_00017204(__src);
        iVar12 = *(int *)((int)__src + 0xdc);
      }
      *(int *)((int)__src + 0xdc) = iVar12 + 1;
      if (-1 < param_1 << 0x1e) {
        return 1;
      }
      if (*(char *)(piVar11[1] + 6) == '\0') {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      return uVar5;
    }
    if (-1 < param_1 << 0x1f) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("prop & pr_instrumentedCode",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                    ,0x15a,
                    "static uint32_t GTM::gtm_thread::begin_transaction(uint32_t, const gtm_jmpbuf*)"
                   );
    }
    iVar8 = *(int *)((int)__src + 0x104);
    if (iVar8 == *(int *)((int)__src + 0x100)) {
      FUN_00015ed0((int)__src + 0x100);
      iVar12 = *(int *)((int)__src + 0xdc);
      iVar8 = *(int *)((int)__src + 0x104);
    }
    *(int *)((int)__src + 0x104) = iVar8 + 1;
    pvVar3 = memcpy((void *)(iVar8 * 200 + *(int *)((int)__src + 0x108)),__src,0x98);
    uVar15 = *(undefined8 *)((int)__src + 0xd0);
    uVar13 = *(undefined4 *)((int)__src + 0xbc);
    uVar7 = *(undefined4 *)((int)__src + 0xd8);
    uVar9 = *(undefined4 *)((int)__src + 0xf0);
    *(undefined4 *)((int)pvVar3 + 0x98) = *(undefined4 *)((int)__src + 0x9c);
    uVar4 = *(undefined4 *)((int)__src + 0xc4);
    *(undefined4 *)((int)pvVar3 + 0xb0) = uVar7;
    *(undefined4 *)((int)pvVar3 + 0xa0) = uVar4;
    uVar4 = *(undefined4 *)((int)__src + 0xf8);
    *(undefined8 *)((int)pvVar3 + 0xa8) = uVar15;
    *(undefined4 *)((int)pvVar3 + 0x9c) = uVar13;
    *(undefined4 *)((int)pvVar3 + 0xb4) = uVar9;
    *(undefined4 *)((int)pvVar3 + 0xb8) = uVar4;
    *(int *)((int)pvVar3 + 0xc0) = iVar12;
    piVar10 = (int *)piVar11[1];
    cVar1 = *(char *)((int)piVar10 + 7);
    *(int **)((int)pvVar3 + 0xbc) = piVar10;
    *(undefined4 *)((int)__src + 0xbc) = 0;
    if ((cVar1 == '\0') && (*(code **)(*piVar10 + 0x10) != (code *)&LAB_00015ecc_1)) {
      piVar6 = (int *)(**(code **)(*piVar10 + 0x10))(piVar10);
      if (piVar6 == (int *)0x0) {
        iVar12 = *(int *)((int)__src + 0xdc);
      }
      else {
        iVar12 = *(int *)((int)__src + 0xdc);
        piVar11[1] = (int)piVar6;
        piVar10 = piVar6;
      }
    }
  }
  *(int *)((int)__src + 0xd8) = param_1;
  *(int *)((int)__src + 0xdc) = iVar12 + 1;
  memcpy(__src,param_2,0x98);
  uVar5 = *(uint *)((int)__src + 0xe8);
  iVar12 = *(int *)((int)__src + 0xec);
  if ((*(uint *)((int)__src + 0xe8) & 0xffff) == 0) {
    do {
      ExclusiveAccess(0x301d8);
      bVar14 = 0xfffeffff < DAT_000301d8;
      bVar2 = (bool)hasExclusiveAccess(0x301d8);
    } while (!bVar2);
    uVar5 = DAT_000301d8;
    iVar12 = DAT_000301dc;
    DAT_000301d8 = DAT_000301d8 + 0x10000;
    DAT_000301dc = DAT_000301dc + (uint)bVar14;
  }
  *(uint *)((int)__src + 0xd0) = uVar5;
  *(int *)((int)__src + 0xd4) = iVar12;
  *(uint *)((int)__src + 0xe8) = uVar5 + 1;
  *(uint *)((int)__src + 0xec) = iVar12 + (uint)(0xfffffffe < uVar5);
  if (*(undefined4 **)((int)__src + 0xf4) != (undefined4 *)0x0) {
    *(undefined4 *)((int)__src + 0xf8) = **(undefined4 **)((int)__src + 0xf4);
  }
  while (iVar12 = (**(code **)*piVar10)(piVar10), iVar12 != 10) {
    FUN_000167e0(__src,iVar12);
    piVar10 = (int *)piVar11[1];
  }
  if (param_1 << 0x1e < 0) {
    if (*(char *)((int)piVar10 + 6) == '\0') {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 1;
  }
  if (-1 < *(int *)((int)__src + 0xe0) << 0x1e) {
    uVar5 = uVar5 | 4;
  }
  return uVar5;
}
