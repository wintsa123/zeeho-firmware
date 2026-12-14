// 功能：车辆状态为 9 时检查运行反馈和计数，调用 0x802b51c 更新就绪指示。
// 名称：FUN_0804377c
// 地址：0x804377c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804377c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = FUN_0801b738();
  iVar2 = FUN_08021584();
  if (iVar2 == 9) {
    if (((uVar1 & 0xfd) == 1) && (iVar2 = FUN_0801b72c(), iVar2 == 1)) {
      uVar3 = 1;
      if (DAT_2000e6e8 == '\0') {
        DAT_2000e6e8 = '\x01';
        DAT_2000e541 = 1;
        FUN_080308ac(6,2);
      }
    }
    else {
      uVar3 = 0;
      DAT_2000e6e8 = '\0';
    }
    FUN_0802b51c(uVar3);
  }
  return;
}
