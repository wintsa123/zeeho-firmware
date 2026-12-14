// 功能：实现 __resolv_context_get_preinit：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__assert_fail、FUN_41e1c8d0、__res_randomid、FUN_41e1be74，使用字符串 "current->__from_res"，并访问全局量 LAB_41e1c9b4，根据条件分支处理。
// 名称：__resolv_context_get_preinit
// 地址：0x41e1ca60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * __resolv_context_get_preinit(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((undefined *)0x48 + iVar5) != 0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar2 = *(undefined4 **)((undefined *)0x48 + iVar5);
    if (*(char *)(puVar2 + 3) == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("current->__from_res","resolv_context.c",0xa2,"context_reuse");
    }
    iVar5 = puVar2[2];
    puVar2[2] = iVar5 + 1;
    if (iVar5 + 1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("current->__refcount > 0","resolv_context.c",0xa8,"context_reuse");
    }
    return puVar2;
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = (undefined4 *)FUN_41e1c8d0(*(undefined4 *)((undefined *)0x4 + iVar5));
  if (puVar2 != (undefined4 *)0x0) {
    piVar6 = (int *)*puVar2;
    iVar5 = piVar6[2];
    if (-1 < iVar5 << 0x1f) {
      if (puVar2[1] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("ctx->conf == NULL","resolv_context.c",0x6e,"maybe_init");
      }
      if (*piVar6 == 0) {
        *piVar6 = 5;
      }
      if (piVar6[1] == 0) {
        piVar6[1] = 2;
      }
      piVar6[2] = 0x2c0;
      if ((short)piVar6[0x10] == 0) {
        uVar1 = __res_randomid();
        *(undefined2 *)(piVar6 + 0x10) = uVar1;
      }
      iVar5 = FUN_41e1be74(piVar6,1);
      if (-1 < iVar5) {
        uVar3 = FUN_41e1cf30(*puVar2);
        puVar2[1] = uVar3;
        return puVar2;
      }
LAB_41e1c9b4:
      FUN_41e1c908(puVar2);
      return (undefined4 *)0x0;
    }
    if ((((-1 < iVar5 << 6) && (iVar4 = puVar2[1], iVar4 != 0)) && (iVar5 == *(int *)(iVar4 + 0x1c))
        ) && (((*piVar6 == *(int *)(iVar4 + 0x20) && (piVar6[1] == *(int *)(iVar4 + 0x24))) &&
              ((*(byte *)(piVar6 + 0x59) & 0xf) == *(uint *)(iVar4 + 0x28))))) {
      iVar5 = FUN_41e1cd84();
      if (iVar5 == 0) goto LAB_41e1c9b4;
      if (iVar5 == puVar2[1]) {
        FUN_41e1cecc(iVar5);
      }
      else {
        if (0 < piVar6[3]) {
          __res_iclose(piVar6,1);
        }
        iVar4 = FUN_41e1d274(*puVar2,iVar5);
        if (iVar4 != 0) {
          FUN_41e1cecc(puVar2[1]);
          puVar2[1] = iVar5;
        }
      }
    }
  }
  return puVar2;
}
