// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080e40、FUN_00097222、FUN_0009975c、FUN_00097726、FUN_0009ea74，使用字符串 "vfork"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e784
// 地址：0x6e784
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006e784(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_c = 0;
  local_14 = param_3;
  uStack_10 = param_4;
  FUN_00080e40(&local_1c);
  FUN_00080e40(&local_24);
  FUN_00097222();
  iVar1 = FUN_0009975c();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("vfork");
  }
  if (iVar1 == 0) {
    FUN_0009ea74(local_18);
    FUN_0009ea74(local_24);
    FUN_00097766(local_1c,0);
    FUN_00097766(local_20,1);
    FUN_000245a8(&local_14);
  }
  FUN_0009ea74(local_1c);
  FUN_0009ea74(local_20);
  uVar2 = FUN_000976d4(local_18);
  *param_1 = uVar2;
  uVar2 = FUN_00080c64(local_24 << 1);
  *param_2 = uVar2;
  return iVar1;
}
