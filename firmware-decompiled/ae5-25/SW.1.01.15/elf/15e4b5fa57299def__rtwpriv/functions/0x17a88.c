// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 4 处的操作。
// 名称：FUN_00017a88
// 地址：0x17a88
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_00017a88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [12];
  undefined1 *local_2c;

  if ((DAT_0003e3c9 == '\0') && (iVar3 = FUN_00014540(), iVar3 != 0)) {
    return 0xb;
  }
  if (DAT_0003e3ec == 0) goto LAB_00017b1e;
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef44);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e480,auStack_38);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = (undefined1 *)FUN_0001f448(8);
      local_2c = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        pcVar2 = "<jemalloc>: Error allocating TSD for quarantine\n";
LAB_00017b04:
        FUN_0001f598(pcVar2);
        FUN_0000d860();
      }
      else {
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 4) = 0;
        iVar3 = FUN_0000e88c(DAT_0003ef44,puVar1);
        if (iVar3 != 0) {
          pcVar2 = "<jemalloc>: Error setting TSD for quarantine\n";
          goto LAB_00017b04;
        }
      }
      FUN_0001f37e(&DAT_0003e480,auStack_38);
    }
  }
  if (*(int *)(puVar1 + 4) == 0) {
    FUN_0001b9f4(10);
  }
LAB_00017b1e:
  uVar4 = FUN_0002dee8(param_1,param_2,param_3,param_4,param_5);
  return uVar4;
}
