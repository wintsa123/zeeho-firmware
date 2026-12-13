// 功能：更新自动驻车配置，需反馈时置位等待标志并重设定时器，回调为 0x8040de4。
// 名称：FUN_08040f0c
// 地址：0x8040f0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040f0c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022f18();
  if (param_2 == 1) {
    DAT_2000e62c = DAT_2000e62c | 1;
    FUN_08018c4c(0x8040de5);
    FUN_08018be4(0x8040de5,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022f88();
      FUN_0801c16c(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
