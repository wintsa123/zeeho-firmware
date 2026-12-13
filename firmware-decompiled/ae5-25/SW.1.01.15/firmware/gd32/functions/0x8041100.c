// 功能：功能未能确认；写入全局状态 0x2000e62c；可见移除定时器、登记一次性定时器。
// 名称：FUN_08041100
// 地址：0x8041100
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041100(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022e40();
  if (param_2 == 1) {
    DAT_2000e62c = DAT_2000e62c | 0x10;
    FUN_08018c4c(0x8040cb9);
    FUN_08018be4(0x8040cb9,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022eac();
      FUN_0801c190(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
