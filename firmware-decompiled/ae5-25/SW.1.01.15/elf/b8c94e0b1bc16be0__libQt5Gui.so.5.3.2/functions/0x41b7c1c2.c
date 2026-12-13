// 功能：功能未能确认；函数体调用了 FUN_41b7cc3c、FUN_41b75c3e。
// 名称：FUN_41b7c1c2
// 地址：0x41b7c1c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7c1c2(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  uStack_10 = param_5;
  local_c = param_6;
  FUN_41b7cc3c(param_3,&local_14);
  FUN_41b7cc3c(param_3,&local_18);
  local_c = 0;
  FUN_41b75c3e(param_3 + 0xc,&local_c);
  return;
}
