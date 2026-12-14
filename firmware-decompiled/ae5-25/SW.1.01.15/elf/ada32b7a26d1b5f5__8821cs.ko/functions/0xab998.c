// 功能：实现 EXhalbtcoutsrc_SetHciVersion：设置、写入或发送数据；调用 FUN_000a8fe0，根据条件分支处理。
// 名称：EXhalbtcoutsrc_SetHciVersion
// 地址：0xab998
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_SetHciVersion(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0(GLBtCoexist);
  if (iVar1 != 0) {
    GLBtCoexist._74_2_ = param_1;
  }
  return;
}
