// 功能：功能未能确认；函数体调用了 FUN_41573374、FUN_415731ac。
// 名称：FUN_4157340c
// 地址：0x4157340c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157340c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)*param_1 != param_1[2]) {
    uVar1 = FUN_41573374();
    puVar2 = (undefined4 *)*param_1;
    param_1[1] = uVar1;
    FUN_415731ac(puVar2);
    param_1[2] = *puVar2;
  }
  return;
}
