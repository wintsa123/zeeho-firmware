// 功能：功能未能确认；可见对 d_obtain_alias 的调用。
// 名称：generic_fh_to_dentry
// 地址：0xc04aa800
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
generic_fh_to_dentry(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,code *param_5)

{
  undefined4 uVar1;

  if (param_3 < 2) {
    return 0;
  }
  if (param_4 - 1U < 2) {
    (*param_5)(param_1,param_2,*param_2,0,param_2[1]);
  }
  uVar1 = d_obtain_alias();
  return uVar1;
}
