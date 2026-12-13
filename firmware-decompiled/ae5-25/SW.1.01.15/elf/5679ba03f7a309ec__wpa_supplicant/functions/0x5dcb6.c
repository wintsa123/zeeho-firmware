// 功能：功能未能确认；函数体调用了 FUN_0005ceae、FUN_00054846。
// 名称：FUN_0005dcb6
// 地址：0x5dcb6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005dcb6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = FUN_0005ceae();
  if ((int)uVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00054846(param_1,"Cancel pending SD query %p",(int)((ulonglong)uVar2 >> 0x20));
    FUN_0005cf7c(param_2);
    uVar1 = 0;
  }
  return uVar1;
}
