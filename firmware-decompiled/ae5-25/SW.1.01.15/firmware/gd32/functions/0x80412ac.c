// 功能：功能未能确认；写入全局状态 0x2000e62d；可见移除定时器、登记一次性定时器。
// 名称：FUN_080412ac
// 地址：0x80412ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080412ac(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022640();
  if (param_2 == 1) {
    DAT_2000e62d = DAT_2000e62d | 2;
    FUN_08018c4c(0x8040ac5);
    FUN_08018be4(0x8040ac5,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_080226b0();
      FUN_0801c118(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
