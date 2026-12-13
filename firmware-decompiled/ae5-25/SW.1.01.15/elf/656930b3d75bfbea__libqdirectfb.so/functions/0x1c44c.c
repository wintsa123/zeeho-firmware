// 功能：功能未能确认；可见对 DirectFBError 的调用。
// 名称：FUN_0001c44c
// 地址：0x1c44c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c44c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_1c = param_3;
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = (**(code **)(param_2 + 0x14))
                    (param_2,&uStack_14,param_3,*(code **)(param_2 + 0x14),param_1);
  if (iVar1 == 0) {
    FUN_0001c83c(param_1 + 0x18,&uStack_14,&local_1c);
    (**(code **)(param_2 + 0x34))(param_2,*(undefined4 *)(param_1 + 0x10));
    (**(code **)(param_2 + 0x9c))(param_2);
  }
  else {
    DirectFBError("QDirectFbInput::addWindow",iVar1);
  }
  return;
}
