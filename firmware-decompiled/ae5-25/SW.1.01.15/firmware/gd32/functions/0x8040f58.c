// 功能：功能未能确认；写入全局状态 0x2000e62c；可见移除定时器、登记一次性定时器。
// 名称：FUN_08040f58
// 地址：0x8040f58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08040f58(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_080219f4();
  if (param_2 == 1) {
    DAT_2000e62c = DAT_2000e62c | 2;
    FUN_08018c4c(0x8040d81);
    FUN_08018be4(0x8040d81,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08021a5c();
      FUN_0801c178(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
