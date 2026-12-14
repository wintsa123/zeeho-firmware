// 功能：根据车辆数据有效性选择牵引力控制指示值，交给 0x802b460 更新灯状态。
// 名称：FUN_08043104
// 地址：0x8043104
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08043104(void)

{
  int iVar1;
  undefined1 uVar2;

  FUN_0801b708();
  FUN_0801b690();
  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    iVar1 = FUN_0801b690();
    uVar2 = iVar1 == 1;
  }
  else {
    uVar2 = 3;
  }
  FUN_0802b460(uVar2);
  return;
}
