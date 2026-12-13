// 功能：功能未能确认；函数体调用了 FUN_0009975c、FUN_00097726。
// 名称：FUN_0007bf20
// 地址：0x7bf20
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007bf20(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  iVar1 = FUN_0009975c();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("vfork");
  }
  if (iVar1 != 0) {
    FUN_0009724e();
    return;
  }
  FUN_000251a4(param_1);
  FUN_0001b978(*(undefined4 *)(param_1 + 0x18),5);
  pcVar2 = (char *)FUN_00084db4("VISUAL");
  if (pcVar2 == (char *)0x0) {
    pcVar3 = (char *)FUN_00084db4("EDITOR");
    pcVar2 = "vi";
    if (pcVar3 != (char *)0x0) {
      pcVar2 = pcVar3;
    }
  }
  FUN_0009fccc(pcVar2,pcVar2,param_2,0);
                    /* WARNING: Subroutine does not return */
  FUN_00097726("can\'t execute \'%s\'",pcVar2);
}
