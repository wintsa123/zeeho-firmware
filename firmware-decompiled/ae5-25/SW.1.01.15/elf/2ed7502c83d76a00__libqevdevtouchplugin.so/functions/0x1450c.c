// 功能：功能未能确认；函数体调用了 FUN_000143ec、FUN_000143ce。
// 名称：FUN_0001450c
// 地址：0x1450c
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001450c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)*param_1 != param_1[2]) {
    uVar1 = FUN_000143ec();
    puVar2 = (undefined4 *)*param_1;
    param_1[1] = uVar1;
    FUN_000143ce(puVar2);
    param_1[2] = *puVar2;
  }
  return;
}
