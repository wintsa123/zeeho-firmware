// 功能：功能未能确认；可见对 DNSTypeName、debugf_ 的调用。
// 名称：FUN_00158798
// 地址：0x158798
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00158798(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 0xa8) == 0) {
    if ((int *)*param_1 != (int *)(param_2 + 0xa8)) {
      *(int *)*param_1 = param_2;
      if ((param_3 != 0) && (*(int *)(param_3 + 0xb0) != 0)) {
        param_3 = *(int *)(param_3 + 0xb0);
      }
      *(int *)(param_2 + 0xb0) = param_3;
      *param_1 = (int *)(param_2 + 0xa8);
    }
  }
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  uVar1 = DNSTypeName(*(undefined2 *)(param_2 + 6));
  debugf_("AddRecordToResponseList: %##s (%s) already in list",uVar2,uVar1);
  return;
}
