// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_000981aa
// 地址：0x981aa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000981aa(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t local_18 [2];
  char *local_10;

  local_18[1] = 0x18;
  local_18[0] = strlen(param_2);
  local_10 = param_2;
  iVar1 = FUN_00097f1c(local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1 != 0) {
      iVar1 = FUN_00027898(param_1,param_2,local_18[0]);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 4) = 0x18;
    }
    uVar2 = 1;
  }
  return uVar2;
}
