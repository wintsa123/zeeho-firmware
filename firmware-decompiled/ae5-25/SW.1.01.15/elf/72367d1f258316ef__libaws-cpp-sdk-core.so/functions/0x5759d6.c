// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_005759d6
// 地址：0x5759d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_005759d6(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 *local_c;

  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = *(undefined4 **)(param_1 + 8);
    if (param_3 == 0) {
      while ((local_c != (undefined4 *)0x0 && (iVar1 = FUN_00573898(param_2,local_c[8]), iVar1 != 0)
             )) {
        local_c = (undefined4 *)*local_c;
      }
    }
    else {
      while (((local_c != (undefined4 *)0x0 && (local_c[8] != 0)) &&
             (iVar1 = strcmp(param_2,(char *)local_c[8]), iVar1 != 0))) {
        local_c = (undefined4 *)*local_c;
      }
    }
    if ((local_c == (undefined4 *)0x0) || (local_c[8] == 0)) {
      local_c = (undefined4 *)0x0;
    }
  }
  return local_c;
}
