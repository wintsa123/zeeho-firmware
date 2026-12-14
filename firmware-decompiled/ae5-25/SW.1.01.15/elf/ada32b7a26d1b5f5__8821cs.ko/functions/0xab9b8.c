// 功能：实现 EXhalbtcoutsrc_SetBtPatchVersion：设置、写入或发送数据；调用 FUN_000a8fe0，根据条件分支处理。
// 名称：EXhalbtcoutsrc_SetBtPatchVersion
// 地址：0xab9b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_SetBtPatchVersion(undefined2 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000a8fe0(GLBtCoexist);
  if (iVar1 != 0) {
    GLBtCoexist._46_2_ = param_1;
    GLBtCoexist._48_4_ = param_2;
  }
  return;
}
