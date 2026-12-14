// 功能：实现 mobileactivation_create_activation_info：初始化、分配或创建对象并建立所需关联；调用 FUN_00021058、plist_dict_get_item、plist_copy、plist_free，使用字符串 "CreateActivationInfoRequest"，根据条件分支处理，读写参数对象字段。
// 名称：mobileactivation_create_activation_info
// 地址：0x211d4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobileactivation_create_activation_info(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_14 [2];

  local_14[0] = (uint)(param_2 == (undefined4 *)0x0);
  if (param_1 == 0) {
    local_14[0] = 1;
  }
  if (local_14[0] == 0) {
    iVar1 = FUN_00021058(param_1,"CreateActivationInfoRequest",0,local_14);
    if (iVar1 == 0) {
      iVar2 = plist_dict_get_item(local_14[0],"Value");
      if (iVar2 == 0) {
        iVar1 = -0x100;
      }
      else {
        uVar3 = plist_copy();
        *param_2 = uVar3;
      }
    }
    plist_free(local_14[0]);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
