// 功能：功能未能确认；函数体调用了 FUN_0009c3ae、FUN_0009cc64。
// 名称：FUN_0009ccb6
// 地址：0x9ccb6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009ccb6(int param_1)

{
  int iVar1;
  undefined8 uVar2;

  if (*(int *)(param_1 + 0x4c) < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae();
  }
  uVar2 = FUN_0009cc64(param_1);
  if (iVar1 != 0) {
    FUN_0009c450(param_1);
  }
  return uVar2;
}
