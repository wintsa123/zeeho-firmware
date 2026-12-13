// 功能：功能未能确认；可见对 strcmp、OBJ_sn2nid 的调用。
// 名称：FUN_0004f950
// 地址：0x4f950
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0004f950(undefined4 *param_1,int *param_2,char *param_3)

{
  int iVar1;

  iVar1 = strcmp(param_3,"RSA");
  if (iVar1 == 0) {
    *param_1 = 6;
  }
  else {
    iVar1 = strcmp(param_3,"RSA-PSS");
    if ((iVar1 == 0) || (iVar1 = strcmp(param_3,"PSS"), iVar1 == 0)) {
      *param_1 = 0x390;
      return;
    }
    iVar1 = strcmp(param_3,"DSA");
    if (iVar1 == 0) {
      *param_1 = 0x74;
      return;
    }
    iVar1 = strcmp(param_3,"ECDSA");
    if (iVar1 == 0) {
      *param_1 = 0x198;
      return;
    }
    iVar1 = OBJ_sn2nid(param_3);
    *param_2 = iVar1;
    if (iVar1 == 0) {
      iVar1 = OBJ_ln2nid(param_3);
      *param_2 = iVar1;
      return;
    }
  }
  return;
}
