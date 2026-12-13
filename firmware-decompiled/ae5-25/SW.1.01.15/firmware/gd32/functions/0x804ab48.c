// 功能：功能未能确认；涉及rand.c，日志含“REENT malloc succeeded”；引用 0x20000610。
// 名称：FUN_0804ab48
// 地址：0x804ab48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804ab48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r2;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = _DAT_20000610;
  if (*(int *)(_DAT_20000610 + 0x38) == 0) {
    puVar1 = (undefined4 *)FUN_0804b088(0x18);
    *(undefined4 **)(iVar3 + 0x38) = puVar1;
    puVar2 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)
               FUN_0804afd8("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/stdlib/rand.c"
                            ,0x42,0,"REENT malloc succeeded",param_4);
      puVar2 = extraout_r2;
    }
    *puVar1 = 0xabcd330e;
    puVar1[1] = 0xe66d1234;
    puVar1[2] = 0x5deec;
    *(undefined2 *)(puVar1 + 3) = 0xb;
    puVar2[4] = 1;
    puVar2[5] = 0;
  }
  iVar3 = *(int *)(iVar3 + 0x38);
  *(undefined4 *)(iVar3 + 0x10) = param_1;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  return;
}
