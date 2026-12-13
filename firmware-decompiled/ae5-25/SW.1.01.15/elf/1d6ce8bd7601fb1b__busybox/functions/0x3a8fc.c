// 功能：功能未能确认；函数体调用了 FUN_00080e40、FUN_0009c042。
// 名称：FUN_0003a8fc
// 地址：0x3a8fc
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003a966) */

void FUN_0003a8fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  FUN_00080e40(&local_10);
  FUN_0009c042(0xd,1);
  iVar1 = FUN_0009975c();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("vfork");
  }
  if (iVar1 == 0) {
    FUN_0009ea74();
    FUN_00097766(local_10,0);
    FUN_00097766(param_1,1);
    FUN_0009fccc(param_2,param_2,&DAT_000ab1c8,0);
    FUN_000986b4();
                    /* WARNING: Subroutine does not return */
    FUN_0009ea06(1);
  }
  FUN_00097766(local_c,param_1);
  FUN_0009ea74(local_10);
  return;
}
