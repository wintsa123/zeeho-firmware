// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072fdc、FUN_00072dec、FUN_0009c2f6、FUN_00097726、FUN_0009d060，使用字符串 "SIZE"，并访问全局量 DAT_000d923c，根据条件分支处理。
// 名称：FUN_0007307c
// 地址：0x7307c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007307c(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_80 [48];
  int local_50;
  int iStack_4c;

  uVar1 = FUN_00072fdc();
  iVar2 = FUN_00072dec("SIZE",param_2);
  if (iVar2 != 0xd5) {
    DAT_000d923c = 0;
  }
  if ((*param_1 == '-') && (param_1[1] == '\0')) {
    iVar2 = 1;
    DAT_000d923c = 0;
  }
  else {
    iVar2 = -1;
  }
  if (DAT_000d923c != 0) {
    iVar3 = FUN_0009c2f6(param_1,auStack_80);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("stat");
    }
    if (iStack_4c < (int)(uint)(local_50 == 0)) {
      local_50 = 0;
      DAT_000d923c = 0;
      iStack_4c = 0;
    }
    if (DAT_000d923c != 0) {
      FUN_0009d060(&DAT_000d9240,"REST %llu",local_50,iStack_4c);
      iVar3 = FUN_00072dec(&DAT_000d9240,0);
      if (iVar3 != 0x15e) {
        DAT_000d923c = 0;
      }
    }
  }
  iVar3 = FUN_00072dec(&DAT_000b48ea,param_2);
  if (0x96 < iVar3) {
    FUN_00070228(&DAT_000b48ea);
  }
  if (iVar2 == -1) {
    if (DAT_000d923c == 0) {
      uVar4 = 0x241;
    }
    else {
      uVar4 = 0x401;
    }
    iVar2 = FUN_0009777e(param_1,uVar4);
  }
  FUN_00072f94(uVar1,iVar2);
  return;
}
