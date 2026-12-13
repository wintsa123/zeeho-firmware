// 功能：功能未能确认；可见对 keyctl_instantiate_key_common、import_single_range 的调用。
// 名称：keyctl_instantiate_key
// 地址：0xc0501aac
// 组件：Linux
// 反编译器：Ghidra 12.2

void keyctl_instantiate_key(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [24];

  if (param_2 == 0 || param_3 == 0) {
    keyctl_instantiate_key_common(param_1,0,param_4);
    return;
  }
  iVar1 = import_single_range(1,param_2,param_3,auStack_30,auStack_28);
  if (iVar1 == 0) {
    keyctl_instantiate_key_common(param_1,auStack_28,param_4);
  }
  return;
}
