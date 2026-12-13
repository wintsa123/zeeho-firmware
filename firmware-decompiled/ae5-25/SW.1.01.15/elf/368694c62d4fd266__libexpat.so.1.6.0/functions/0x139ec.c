// 功能：功能未能确认；可见返回表达式 4 - iVar1。
// 名称：FUN_000139ec
// 地址：0x139ec
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_000139ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;

  puVar2 = *(undefined4 **)(param_1 + 0x90);
  local_24 = param_2;
  do {
    iVar1 = (*(code *)*puVar2)(puVar2,local_24,param_3,&local_24);
  } while (0 < iVar1);
  if (*(char *)(param_1 + 0x1e4) == '\0' && iVar1 != 0) {
    *param_4 = param_2;
    return 0;
  }
  if (iVar1 + 2U < 3) {
    return 4 - iVar1;
  }
  iVar1 = FUN_00013780(param_1,puVar2,param_2,param_3);
  return iVar1;
}
