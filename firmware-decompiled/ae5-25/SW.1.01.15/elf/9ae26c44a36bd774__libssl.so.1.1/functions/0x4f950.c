// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、OBJ_sn2nid、OBJ_ln2nid，使用字符串 "RSA"，根据条件分支处理，读写参数对象字段。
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
