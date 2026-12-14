// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000812cc、FUN_0008b864、FUN_000974c8、FUN_0009777e、FUN_00097786，使用字符串 "rhsvda67"，并访问全局量 DAT_000b0242，根据条件分支处理。
// 名称：FUN_00049010
// 地址：0x49010
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00049010(undefined4 param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint local_2c [2];

  uVar5 = 0;
  uVar7 = 0;
  while( true ) {
    param_2 = param_2 + 1;
    pcVar8 = (char *)*param_2;
    if (pcVar8 == (char *)0x0) {
      FUN_000812cc();
    }
    cVar2 = *pcVar8;
    if ((cVar2 != '-') && (cVar2 != '+')) break;
    uVar6 = 0;
    while( true ) {
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
      if (cVar1 == '\0') break;
      iVar4 = FUN_0008b864(&DAT_000b0242);
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(&LAB_000af580,cVar1);
      }
      uVar6 = uVar6 | 1 << (iVar4 - 0xb0242U & 0xff);
    }
    if (cVar2 == '+') {
      uVar7 = uVar7 | uVar6;
    }
    else {
      uVar5 = uVar5 | uVar6;
    }
  }
  do {
    uVar3 = FUN_0009777e(*param_2,0);
    FUN_00097786(uVar3,0x80047210,local_2c,&LAB_000af596_1);
    local_2c[0] = (local_2c[0] | uVar7) & ~uVar5;
    if (uVar7 == 0 && uVar5 == 0) {
      pcVar8 = "rhsvda67 ";
      while( true ) {
        cVar2 = *pcVar8;
        if (cVar2 == '\0') break;
        if ((local_2c[0] & 1) == 0) {
          cVar2 = ' ';
        }
        thunk_FUN_0008f50c(cVar2);
        local_2c[0] = local_2c[0] >> 1;
        pcVar8 = pcVar8 + 1;
      }
      FUN_0008f540(*param_2);
    }
    else {
      FUN_00097786(uVar3,0x40047211,local_2c,"FAT_IOCTL_SET_ATTRIBUTES");
    }
    FUN_0009ea74(uVar3);
    param_2 = param_2 + 1;
  } while (*param_2 != 0);
  return;
}
