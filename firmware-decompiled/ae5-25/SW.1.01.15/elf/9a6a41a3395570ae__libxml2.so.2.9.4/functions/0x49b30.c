// 功能：功能未能确认；可见对 xmlSetTreeDoc 的调用。
// 名称：FUN_00049b30
// 地址：0x49b30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00049b30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (param_1 == 0) {
    return;
  }
  do {
    if (*(int *)(param_1 + 0x20) != param_2) {
      xmlSetTreeDoc(param_1,param_2,param_3,*(int *)(param_1 + 0x20),param_4);
      param_3 = extraout_r2;
    }
    param_1 = *(int *)(param_1 + 0x18);
  } while (param_1 != 0);
  return;
}
