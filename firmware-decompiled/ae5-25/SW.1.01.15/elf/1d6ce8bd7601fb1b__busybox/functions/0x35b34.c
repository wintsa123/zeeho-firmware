// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_000812cc、FUN_00024018、FUN_0001c630、FUN_00097a30，使用字符串 "bkeymap"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035b34
// 地址：0x35b34
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00035b34(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined2 local_11a;
  undefined2 auStack_118 [128];

  iVar1 = FUN_00097610(0x100);
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    FUN_000812cc();
  }
  uVar2 = FUN_00024018();
  FUN_0001c630(iVar4,iVar1,7);
  iVar3 = FUN_00097a30(iVar1,"bkeymap");
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("not a valid binary keymap");
  }
  FUN_0001c630(iVar4,iVar1,0x100);
  do {
    if (*(char *)(iVar1 + iVar4) == '\x01') {
      iVar3 = 0;
      FUN_0001c630(0,auStack_118,0x100);
      puVar5 = auStack_118;
      do {
        local_11a = *puVar5;
        local_11b = (undefined1)iVar3;
        local_11c = (undefined1)iVar4;
        iVar3 = iVar3 + 1;
        FUN_00098b08(uVar2,0x4b47,&local_11c);
        puVar5 = puVar5 + 1;
      } while (iVar3 != 0x80);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x100);
  return 0;
}
