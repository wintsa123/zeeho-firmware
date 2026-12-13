// 功能：功能未能确认；检查 param_1[1] 与掩码 0xfffffffe 按位与的结果是否为零。
// 名称：FUN_41e06f54
// 地址：0x41e06f54
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e06f54(undefined4 *param_1,code *param_2)

{
  int iVar1;

  if ((param_1[1] & 0xfffffffe) == 0) {
    iVar1 = param_1[2];
  }
  else {
    FUN_41e06f54();
    iVar1 = param_1[2];
  }
  if (iVar1 != 0) {
    FUN_41e06f54(iVar1,param_2);
  }
  (*param_2)(*param_1);
  free(param_1);
  return;
}
