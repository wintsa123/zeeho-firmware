// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：xfrm_aead_name_match
// 地址：0xc06918ac
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm_aead_name_match(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  if ((char *)*param_2 == (char *)0x0 || param_2[1] != (uint)*(ushort *)(param_1 + 4)) {
    return false;
  }
  iVar1 = strcmp((char *)*param_2,(char *)*param_1);
  return iVar1 == 0;
}
