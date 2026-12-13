// 功能：功能未能确认；可见对 QImageData::create 的调用。
// 名称：FUN_41af6d10
// 地址：0x41af6d10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af6d10(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_20 = *(undefined4 *)(param_2 + 4);
  uStack_1c = *(undefined4 *)(param_2 + 8);
  uStack_18 = param_3;
  uVar1 = QImageData::create(&local_20,5,0);
  FUN_41af60e8(uVar1,param_2,param_3);
  FUN_41af6678(param_1,uVar1,param_3,0);
  FUN_41af7966(uVar1);
  return;
}
