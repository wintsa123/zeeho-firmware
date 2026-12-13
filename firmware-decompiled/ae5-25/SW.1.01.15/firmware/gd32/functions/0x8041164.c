// 功能：功能未能确认；可见对 DAT_2000e62c 执行掩码为 0x20 的按位或操作。
// 名称：FUN_08041164
// 地址：0x8041164
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041164(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022b70();
  if (param_2 == 1) {
    DAT_2000e62c = DAT_2000e62c | 0x20;
    FUN_08018c4c(0x8040c55);
    FUN_08018be4(0x8040c55,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022be0();
      FUN_0801d22c(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
