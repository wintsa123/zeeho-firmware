// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b08、FUN_00081074、FUN_000100e0、FUN_0009ea74，使用字符串 "can\'t autoconfigure port"，并访问全局量 LAB_0007667c，根据条件分支处理。
// 名称：FUN_0007663c
// 地址：0x7663c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0007663c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  iVar1 = 0;
  if (((param_2 & 1) == 0) ||
     (iVar1 = FUN_00098b08(param_1,0x541f,param_3,param_4,param_4), -1 < iVar1)) {
    if (((int)(param_2 << 0x1e) < 0) && (iVar1 = FUN_00098b08(param_1,0x5453), iVar1 < 0)) {
      pcVar2 = "can\'t autoconfigure port";
    }
    else {
      if ((-1 < (int)(param_2 << 0x1d)) ||
         (iVar1 = FUN_00098b08(param_1,0x541e,param_3), -1 < iVar1)) goto LAB_0007667c;
      pcVar2 = "can\'t get serial info";
    }
  }
  else {
    pcVar2 = "can\'t set serial info";
  }
  FUN_00081074(pcVar2);
  if (-1 < (int)(param_2 << 0x1b)) {
                    /* WARNING: Subroutine does not return */
    FUN_000100e0(1);
  }
LAB_0007667c:
  if ((int)(param_2 << 0x1c) < 0) {
    FUN_0009ea74(param_1);
  }
  return iVar1;
}
