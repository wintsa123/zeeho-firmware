// 功能：功能未能确认；可见对 d_obtain_alias 的调用。
// 名称：generic_fh_to_parent
// 地址：0xc04aa830
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
generic_fh_to_parent(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5)

{
  undefined4 uVar1;

  if (param_3 < 3) {
    return 0;
  }
  if (param_4 == 2) {
    if (param_3 == 3) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0xc);
    }
    (*param_5)(param_1,param_2,*(undefined4 *)(param_2 + 8),0,uVar1);
  }
  uVar1 = d_obtain_alias();
  return uVar1;
}
