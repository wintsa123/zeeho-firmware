// 功能：功能未能确认；函数体调用了 FUN_41987466。
// 名称：FUN_419874fe
// 地址：0x419874fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419874fe(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = *param_1;
  if (1 < *(uint *)(local_10 + 8)) {
    uStack_c = param_2;
    uStack_8 = param_3;
    FUN_41987466(&uStack_c,param_1,&local_10);
  }
  return;
}
