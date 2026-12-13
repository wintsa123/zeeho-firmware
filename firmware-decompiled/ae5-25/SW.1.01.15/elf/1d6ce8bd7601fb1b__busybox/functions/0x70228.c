// 功能：功能未能确认；函数体调用了 FUN_000974c8。
// 名称：FUN_00070228
// 地址：0x70228
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00070228(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;

  pbVar1 = (byte *)&DAT_000d9240;
  do {
    pbVar2 = pbVar1;
    pbVar1 = pbVar2 + 1;
  } while (*pbVar2 - 0x20 < 0x5f);
  *pbVar2 = 0;
  if (param_1 == (undefined1 *)0x0) {
    param_1 = &DAT_000a750b;
    pcVar3 = "";
  }
  else {
    pcVar3 = " to ";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("unexpected server response%s%s: %s",pcVar3,param_1,&DAT_000d9240,param_4);
}
