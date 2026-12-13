// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：FUN_0803ce70
// 地址：0x803ce70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803ce70(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 < 0x100) {
    FUN_08011d5c();
    FUN_08011cec();
    disableIRQinterrupts();
    iVar1 = FUN_08011df4((param_1 + 0x10000) * 0x800);
    if (iVar1 == 0) {
      *(byte *)((param_1 >> 3) + 0x20009afc) =
           (byte)(1 << (param_1 & 7)) | *(byte *)((param_1 >> 3) + 0x20009afc);
      uVar2 = 0;
    }
    else {
      uVar2 = 4;
    }
    enableIRQinterrupts();
    FUN_08011d34();
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
