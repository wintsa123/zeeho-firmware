// 功能：功能未能确认；函数体调用了 FUN_41984872、FUN_41984fc8。
// 名称：FUN_41985258
// 地址：0x41985258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41985258(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_14;

  if (*(int *)(*(int *)(param_1 + 0xa8) + 4) == 0) {
LAB_41985266:
    uVar2 = 1;
  }
  else {
    iVar3 = param_1;
    uStack_14 = param_2;
    iVar1 = FUN_41984872();
    if (iVar1 == 0) {
      FUN_41984fc8(param_1,param_2);
      uVar2 = 0;
    }
    else {
      uStack_14._3_1_ = '\x01';
      do {
        iVar1 = FUN_41984bc8(param_1,param_2,(int)&uStack_14 + 3,uStack_14._3_1_,iVar3);
        if (iVar1 == 0) {
          if (uStack_14._3_1_ != '\0') goto LAB_41985266;
          break;
        }
      } while (uStack_14._3_1_ != '\0');
      FUN_419851bc(param_1,param_2);
      uVar2 = 0;
      FUN_41984fc8(param_1,param_2);
    }
  }
  return uVar2;
}
