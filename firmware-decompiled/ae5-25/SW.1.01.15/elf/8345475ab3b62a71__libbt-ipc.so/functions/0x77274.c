// 功能：功能未能确认；可见对 btstack_hid_report_id_declared、btstack_hid_get_report_size_for_id 的调用。
// 名称：FUN_00077274
// 地址：0x77274
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00077274(undefined4 param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = btstack_hid_report_id_declared(DAT_00179bd8,DAT_00179bd0._4_4_);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      return 4;
    }
    if (DAT_00179bc8._4_4_ == 0) {
      return 4;
    }
    uVar3 = 0;
    iVar1 = param_2;
LAB_000772ca:
    iVar2 = btstack_hid_get_report_size_for_id(uVar3,param_1,DAT_00179bd8,DAT_00179bd0._4_4_);
    if (iVar2 != 0 && iVar2 == iVar1) {
      return 0;
    }
  }
  else {
    uVar3 = (uint)*param_3;
    if (DAT_00179bc8._4_4_ == 0) {
      if (1 < uVar3 - 1) {
        return 2;
      }
      if (param_2 == 1) {
        return 4;
      }
    }
    else {
      iVar1 = btstack_hid_id_valid(uVar3,DAT_00179bd8,DAT_00179bd0._4_4_);
      if (iVar1 == 2) {
        return 2;
      }
      if (param_2 + -1 == 0) {
        return 4;
      }
      iVar1 = param_2 + -1;
      if (DAT_00179bc8._4_4_ != 0) goto LAB_000772ca;
    }
    if (uVar3 == 1) {
      if (7 < param_2 + -1) {
        return 0;
      }
    }
    else if ((uVar3 == 2) && (0 < param_2 + -1)) {
      return 0;
    }
  }
  return 4;
}
