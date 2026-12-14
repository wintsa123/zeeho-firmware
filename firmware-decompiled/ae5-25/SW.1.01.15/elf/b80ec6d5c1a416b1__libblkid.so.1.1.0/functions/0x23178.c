// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60、__errno_location、FUN_0002306c、FUN_00026418，使用字符串 "LOGUUID"，根据条件分支处理，返回处理结果。
// 名称：FUN_00023178
// 地址：0x23178
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00023178(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_00019e60(param_1,param_2,0x400,0,0x200,0);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0) {
      return -*piVar2;
    }
  }
  else if (*(int *)(iVar1 + 0x60) << 0x1c < 0) {
    FUN_0002306c(param_1,2,iVar1);
    FUN_00026418(param_1,iVar1 + 0x68,"LOGUUID");
    return 0;
  }
  return 1;
}
