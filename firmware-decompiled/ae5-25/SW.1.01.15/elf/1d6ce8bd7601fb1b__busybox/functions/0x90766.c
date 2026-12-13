// 功能：功能未能确认；函数体调用了 FUN_00097514、FUN_0001b0c8。
// 名称：FUN_00090766
// 地址：0x90766
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00090766(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*param_1 == '/') {
    uVar1 = FUN_00097514();
  }
  else {
    uVar2 = FUN_0001b0c8(0);
    uVar1 = FUN_00081270(uVar2,param_1);
    FUN_0008603c(uVar2);
  }
  FUN_0009070a(uVar1);
  return uVar1;
}
