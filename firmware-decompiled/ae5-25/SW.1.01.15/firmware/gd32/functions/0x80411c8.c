// 功能：更新后碰撞预警配置，需反馈时置位等待标志并重设定时器，回调为 0x8040bf0。
// 名称：FUN_080411c8
// 地址：0x80411c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080411c8(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022a94();
  if (param_2 == 1) {
    DAT_2000e62c = DAT_2000e62c | 0x40;
    FUN_08018c4c(0x8040bf1);
    FUN_08018be4(0x8040bf1,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022b04();
      FUN_0801d220(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
