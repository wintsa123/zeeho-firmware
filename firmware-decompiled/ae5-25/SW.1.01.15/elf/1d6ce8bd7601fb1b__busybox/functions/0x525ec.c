// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055a64、FUN_00057d6c、FUN_000525b0、FUN_000578ac、FUN_00057884，使用字符串 " Use "exit" to leave shell. "，并访问全局量 DAT_000d9b30，根据条件分支处理。
// 名称：FUN_000525ec
// 地址：0x525ec
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000525ec(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [16];

  iVar4 = 0;
  uVar5 = 0;
  do {
    FUN_00055a64(auStack_34);
    if (DAT_000d9b30 != 0) {
      FUN_00057d6c(0xc);
    }
    iVar1 = DAT_000d9a5c;
    iVar2 = param_1;
    if (*(char *)(DAT_000d9a5c + 0x40) == '\0') {
      iVar2 = 0;
    }
    iVar2 = FUN_000525b0(iVar2);
    if (iVar2 == -1) {
      if (param_1 == 0) {
        return uVar5;
      }
      if (0x31 < iVar4) {
        return uVar5;
      }
      iVar2 = FUN_000578ac();
      if (iVar2 == 0) {
        if (*(char *)(iVar1 + 0x3f) == '\0') {
          return uVar5;
        }
        FUN_00057884("\nUse \"exit\" to leave shell.\n");
      }
      iVar4 = iVar4 + 1;
    }
    else if (*(char *)(iVar1 + 0x42) == '\0') {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) >> 1;
      uVar3 = FUN_00057e94();
      if (iVar2 != 0) {
        uVar5 = uVar3;
      }
      iVar4 = 0;
    }
    FUN_00055928(auStack_34);
    if (DAT_000d9b38 != 0) {
      DAT_000d9b38 = DAT_000d9b38 & 0xfffffffb;
      return uVar5;
    }
  } while( true );
}
