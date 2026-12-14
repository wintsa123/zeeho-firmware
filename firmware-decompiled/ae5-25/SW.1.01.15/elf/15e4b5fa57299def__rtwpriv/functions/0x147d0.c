// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000a172、FUN_000144ec、FUN_0000a2b6、FUN_0000e878、FUN_0001f320，使用字符串 "<jemalloc>: Error allocating TSD for arenas "，并访问全局量 DAT_0003ef30，根据条件分支处理。
// 名称：FUN_000147d0
// 地址：0x147d0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000147d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *local_24;

  uVar6 = DAT_0003ef30;
  uStack_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  local_24 = (undefined1 *)param_4;
  if (DAT_0003ef30 < 2) {
    iVar5 = *DAT_0003ef04;
    FUN_0000a172(&DAT_0003ef08);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  else {
    FUN_0000a172(&DAT_0003ef08);
    uVar7 = 0;
    for (uVar4 = 1; uVar4 < DAT_0003ef30; uVar4 = uVar4 + 1) {
      if (DAT_0003ef04[uVar4] == 0) {
        if (uVar6 == DAT_0003ef30) {
          uVar6 = uVar4;
        }
      }
      else if (*(uint *)(DAT_0003ef04[uVar4] + 4) < *(uint *)(DAT_0003ef04[uVar7] + 4)) {
        uVar7 = uVar4;
      }
    }
    iVar5 = DAT_0003ef04[uVar7];
    if ((*(int *)(iVar5 + 4) != 0) && (uVar6 != DAT_0003ef30)) {
      iVar5 = FUN_000144ec(uVar6);
    }
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  FUN_0000a2b6(&DAT_0003ef08);
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef0c);
  if ((puVar1 != (undefined1 *)0x0) ||
     (puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e3cc,&uStack_30), puVar1 != (undefined1 *)0x0))
  goto LAB_000148ba;
  puVar1 = (undefined1 *)FUN_0001f448(8);
  local_24 = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    pcVar2 = "<jemalloc>: Error allocating TSD for arenas\n";
LAB_000148aa:
    FUN_0001f598(pcVar2);
    FUN_0000d860();
  }
  else {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    iVar3 = FUN_0000e88c(DAT_0003ef0c,puVar1);
    if (iVar3 != 0) {
      pcVar2 = "<jemalloc>: Error setting TSD for arenas\n";
      goto LAB_000148aa;
    }
  }
  FUN_0001f37e(&DAT_0003e3cc,&uStack_30);
LAB_000148ba:
  *(int *)(puVar1 + 4) = iVar5;
  *puVar1 = 1;
  return iVar5;
}
