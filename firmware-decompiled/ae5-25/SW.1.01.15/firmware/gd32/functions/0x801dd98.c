// 功能：循环选择 RS485 轮询编号，按表查找后调用 0x801dc18，直到有记录处理成功。
// 名称：FUN_0801dd98
// 地址：0x801dd98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801dd98(void)

{
  uint uVar1;
  int iVar2;

  do {
    if (DAT_20000145 == -1) {
      DAT_20000145 = '\0';
      uVar1 = FUN_0801d7e4(0);
    }
    else {
      uVar1 = FUN_0801d854(&DAT_20000145);
    }
  } while ((uVar1 == 0xff) || (iVar2 = FUN_0801dc18(uVar1 & 0xffff), iVar2 != 1));
  return;
}
