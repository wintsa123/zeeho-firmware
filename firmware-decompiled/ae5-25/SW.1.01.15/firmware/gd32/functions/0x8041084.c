// 功能：在车辆反馈与本地配置之间选择能量回收值，通过 0x802df3c 更新功能状态。
// 名称：FUN_08041084
// 地址：0x8041084
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041084(void)

{
  int iVar1;

  iVar1 = FUN_0801b628();
  if (iVar1 == 0) {
    FUN_0801b660();
  }
  else {
    FUN_08023064();
  }
  FUN_0802df3c();
  return;
}
