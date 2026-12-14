// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00080e40、FUN_0009c042、FUN_0009975c、FUN_00097726，使用字符串 "vfork"，并访问全局量 DAT_000ab1c8，根据条件分支处理。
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
