// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_41573a6c
// 地址：0x41573a6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41573a6c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == 0) ||
     (iVar2 = (**(code **)(*(int *)*param_1 + 0x54))((int *)*param_1,0xff00000), iVar2 << 9 < 0)) {
    uVar1 = 1;
  }
  else {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
    uVar1 = 0;
    *param_1 = 0;
  }
  return uVar1;
}
