// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002f4b4
// 地址：0x2f4b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002f4b4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  char *pcVar4;
  int local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  iVar1 = FUN_000805d0(0,&uStack_c,&local_10);
  if (iVar1 == 0) {
    pcVar4 = "rows %u; columns %u;";
    if (param_1 == 0) {
      pcVar4 = "%u %u\n";
    }
    FUN_0002f3ec(pcVar4,local_10,uStack_c);
  }
  else {
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 == 0x16) {
      if (param_1 != 0) {
        return;
      }
      puVar3 = &DAT_000a94b2;
    }
    else {
      puVar3 = &DAT_000a94b0;
    }
    FUN_000977ac(puVar3,DAT_000d9228);
  }
  return;
}
