// 功能：功能未能确认；涉及rand.c，日志含“REENT malloc succeeded”；引用 0x20000610。
// 名称：FUN_0804aba4
// 地址：0x804aba4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0804aba4(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *extraout_r2;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = _DAT_20000610;
  if (*(int *)(_DAT_20000610 + 0x38) == 0) {
    puVar2 = (undefined4 *)FUN_0804b088(0x18);
    *(undefined4 **)(iVar6 + 0x38) = puVar2;
    puVar5 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)
               FUN_0804afd8("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/stdlib/rand.c"
                            ,0x4e,0,"REENT malloc succeeded");
      puVar5 = extraout_r2;
    }
    *puVar2 = 0xabcd330e;
    puVar2[1] = 0xe66d1234;
    puVar2[2] = 0x5deec;
    *(undefined2 *)(puVar2 + 3) = 0xb;
    puVar5[4] = 1;
    puVar5[5] = 0;
  }
  iVar6 = *(int *)(iVar6 + 0x38);
  lVar1 = (ulonglong)*(uint *)(iVar6 + 0x10) * 0x4c957f2d;
  uVar3 = (uint)lVar1;
  uVar4 = *(int *)(iVar6 + 0x14) * 0x4c957f2d + *(uint *)(iVar6 + 0x10) * 0x5851f42d +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffffffe < uVar3);
  *(uint *)(iVar6 + 0x10) = uVar3 + 1;
  *(uint *)(iVar6 + 0x14) = uVar4;
  return uVar4 & 0x7fffffff;
}
