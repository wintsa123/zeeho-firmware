// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：sp_rsa_cmp
// 地址：0xc0603de8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_rsa_cmp(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_1[1] == param_2[1]) {
    iVar1 = memcmp((void *)*param_1,(void *)*param_2,param_1[1]);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
