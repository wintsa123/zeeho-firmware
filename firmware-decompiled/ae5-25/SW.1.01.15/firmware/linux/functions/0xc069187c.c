// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：xfrm_alg_name_match
// 地址：0xc069187c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm_alg_name_match(undefined4 *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;

  if (param_2 == (char *)0x0) {
    return false;
  }
  iVar2 = strcmp(param_2,(char *)*param_1);
  if (iVar2 == 0) {
    return true;
  }
  bVar1 = false;
  if ((char *)param_1[1] != (char *)0x0) {
    iVar2 = strcmp(param_2,(char *)param_1[1]);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
