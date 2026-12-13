// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 8 处的操作。
// 名称：FUN_0002c428
// 地址：0x2c428
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_0002c428(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,int param_5,
            int param_6)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 *local_2c;

  if ((param_5 != 0) || (param_6 != 0)) {
    return 1;
  }
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef58);
  if ((puVar1 != (undefined1 *)0x0) ||
     (puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e3d8,&local_38), puVar1 != (undefined1 *)0x0))
  goto LAB_0002c4b0;
  puVar1 = (undefined1 *)FUN_0001f448(0x18);
  local_2c = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    pcVar2 = "<jemalloc>: Error allocating TSD for thread_allocated\n";
LAB_0002c4a0:
    FUN_0001f598(pcVar2);
    FUN_0000d860();
  }
  else {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    iVar3 = FUN_0000e88c(DAT_0003ef58,puVar1);
    if (iVar3 != 0) {
      pcVar2 = "<jemalloc>: Error setting TSD for thread_allocated\n";
      goto LAB_0002c4a0;
    }
  }
  FUN_0001f37e(&DAT_0003e3d8,&local_38);
LAB_0002c4b0:
  local_38 = *(undefined4 *)(puVar1 + 8);
  uStack_34 = *(undefined4 *)(puVar1 + 0xc);
  if ((param_3 != (undefined4 *)0x0) && (param_4 != (uint *)0x0)) {
    uVar4 = *param_4;
    if (uVar4 != 8) {
      if (7 < uVar4) {
        uVar4 = 8;
      }
      FUN_0000d8a4(param_3,&local_38,uVar4);
      return 0x16;
    }
    *param_3 = local_38;
    param_3[1] = uStack_34;
  }
  return 0;
}
