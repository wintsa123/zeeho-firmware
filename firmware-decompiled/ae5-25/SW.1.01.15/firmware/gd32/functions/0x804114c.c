// 功能：根据车辆数据可用性选择反馈或配置值，交给 0x802e004 更新盲区监测功能状态。
// 名称：FUN_0804114c
// 地址：0x804114c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804114c(void)

{
  int iVar1;

  iVar1 = FUN_0801bee4();
  if (iVar1 == 0) {
    FUN_0801bf04();
  }
  else {
    FUN_08022be0();
  }
  FUN_0802e004();
  return;
}
