// 功能：功能未能确认；可见调用方 QResource::registerResource。
// 名称：FUN_41560a9c
// 地址：0x41560a9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_41560a9c(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = *(int *)*param_1;
  if ((int)param_1[1] < *(int *)(iVar2 + 4)) {
    uVar1 = *(undefined2 *)(iVar2 + param_1[1] * 2 + *(int *)(iVar2 + 0xc));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
