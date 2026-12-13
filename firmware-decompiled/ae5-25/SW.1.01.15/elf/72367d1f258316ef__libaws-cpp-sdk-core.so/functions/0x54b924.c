// 功能：功能未能确认；可见对 aws_byte_cursor_right_trim_pred、aws_logger_get 的调用。
// 名称：FUN_0054b924
// 地址：0x54b924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054b924(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_20 [2];
  int *local_18;
  int *local_14;

  aws_byte_cursor_right_trim_pred(local_20,param_2,&LAB_00549eac_1);
  if (((local_20[0] != 0) && (iVar1 = FUN_00549ece(local_20), iVar1 == 0)) &&
     (iVar1 = FUN_00549f02(local_20), iVar1 == 0)) {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c01), 5 < uVar2)) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar1 = DAT_006878bc;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar3 = DAT_006878bc;
      }
      else {
        iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 4);
      }
      (**(code **)*local_14)
                (local_14,6,0x3c01,
                 "Parsing aws profile line in profile \"%s\", current property: \"%s\"",iVar1 + 8,
                 iVar3 + 8);
    }
    iVar1 = FUN_0054aea8(local_20,param_1);
    if (((iVar1 == 0) && (iVar1 = FUN_0054b324(local_20,param_1), iVar1 == 0)) &&
       (iVar1 = FUN_0054b658(local_20,param_1), iVar1 == 0)) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c01), 1 < uVar2)) {
        (**(code **)*local_18)
                  (local_18,2,0x3c01,
                   "Unidentifiable line type encountered while parsing profile file");
      }
      FUN_0054a078(3,param_1);
      *(undefined4 *)(param_1 + 0x18) = 0x3c01;
    }
  }
  return;
}
