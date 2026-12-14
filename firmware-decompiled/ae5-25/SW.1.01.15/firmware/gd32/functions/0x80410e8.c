// 功能：在车辆反馈与本地配置之间选择陡坡缓降值，通过 0x802dfa0 更新功能状态。
// 名称：FUN_080410e8
// 地址：0x80410e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080410e8(void)

{
  int iVar1;

  iVar1 = FUN_0801b798();
  if (iVar1 == 0) {
    FUN_0801b798();
  }
  else {
    FUN_08022eac();
  }
  FUN_0802dfa0();
  return;
}
