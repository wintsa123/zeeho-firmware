// 功能：功能未能确认；可见写备份寄存器；检查 param_1 == 2。
// 名称：FUN_0803bb18
// 地址：0x803bb18
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803bb18(int param_1)

{
  int iVar1;
  char cVar2;

  FUN_0803d024();
  if (param_1 == 2) {
    FUN_0803d048(5,0x5a00);
  }
  else if (param_1 == 3) {
    FUN_0803d048(5,0x5a02);
  }
  else if (param_1 == 1) {
    FUN_0803d048(5,0x5a01);
  }
  iVar1 = FUN_0803bad4();
  if (param_1 != iVar1) {
    cVar2 = '\n';
    do {
      FUN_0803d024();
      if (param_1 == 2) {
        FUN_0803d048(5,0x5a00);
      }
      else if (param_1 == 3) {
        FUN_0803d048(5,0x5a02);
      }
      else if (param_1 == 1) {
        FUN_0803d048(5,0x5a01);
      }
      iVar1 = FUN_0803bad4();
    } while ((param_1 != iVar1) && (cVar2 = cVar2 + -1, cVar2 != '\0'));
  }
  return;
}
