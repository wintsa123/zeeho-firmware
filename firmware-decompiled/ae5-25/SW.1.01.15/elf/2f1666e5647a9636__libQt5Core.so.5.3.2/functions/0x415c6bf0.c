// 功能：功能未能确认；可见调用方 QStateMachinePrivate::hasRestorable。
// 名称：FUN_415c6bf0
// 地址：0x415c6bf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c6bf0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_415c6b20(param_2,param_3,0);
    if (*param_2 != *piVar1) {
      FUN_415c6bb4(param_1,*piVar1 + 0xc);
      return param_1;
    }
  }
  *param_1 = QHashData::shared_null;
  return param_1;
}
