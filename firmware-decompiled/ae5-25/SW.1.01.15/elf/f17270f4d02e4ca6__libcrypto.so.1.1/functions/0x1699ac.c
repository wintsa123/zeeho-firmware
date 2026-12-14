// 功能：实现 X509v3_asid_subset：处理相关业务逻辑；调用 X509v3_asid_inherits、FUN_00168c20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：X509v3_asid_subset
// 地址：0x1699ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509v3_asid_subset(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == param_2 || param_1 == (int *)0x0) {
    return true;
  }
  if ((((param_2 == (int *)0x0) || (iVar1 = X509v3_asid_inherits(), iVar1 != 0)) ||
      (iVar1 = X509v3_asid_inherits(param_2), iVar1 != 0)) ||
     (iVar1 = FUN_00168c20(*(undefined4 *)(*param_2 + 4),*(undefined4 *)(*param_1 + 4),*param_1,
                           *param_2,param_4), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_00168c20(*(undefined4 *)(param_2[1] + 4),*(undefined4 *)(param_1[1] + 4),param_1[1],
                       param_2[1],param_4);
  return iVar1 != 0;
}
