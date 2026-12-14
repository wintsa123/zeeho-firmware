// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415736dc、unlink、FUN_414d7bbc、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157748e
// 地址：0x4157748e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4157748e(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *local_14;

  local_14 = param_2;
  FUN_415736dc(&local_14,param_1,param_3,param_4,param_1);
  iVar1 = unlink((char *)(local_14[3] + (int)local_14));
  FUN_414d7bbc(&local_14);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    *param_2 = *piVar2;
    param_2[1] = 1;
  }
  return iVar1 == 0;
}
