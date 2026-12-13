// 功能：功能未能确认；函数体调用了 FUN_41b9cee8、FUN_41ba006c。
// 名称：FUN_41ba0112
// 地址：0x41ba0112
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ba0112(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined8 uVar1;

  uVar1 = FUN_41b9cee8(param_3,param_2,param_5,param_4,param_4);
  if ((int)uVar1 != 0) {
    *(undefined4 *)((int)((ulonglong)uVar1 >> 0x20) + 4) = *(undefined4 *)(param_3 + 4);
    FUN_41ba006c(param_1);
  }
  return (int)uVar1;
}
