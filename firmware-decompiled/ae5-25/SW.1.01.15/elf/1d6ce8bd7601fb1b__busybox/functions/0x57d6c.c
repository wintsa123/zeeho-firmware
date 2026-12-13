// 功能：功能未能确认；函数体调用了 FUN_000578e0、FUN_00055c24。
// 名称：FUN_00057d6c
// 地址：0x57d6c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00057d6c(uint param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_000578e0(0);
  } while (0 < iVar1);
  for (iVar1 = DAT_000d9b88; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    if (((param_1 & 4) == 0) || ((int)((uint)*(byte *)(iVar1 + 0x19) << 0x1b) < 0)) {
      FUN_00055c24(iVar1,param_1);
    }
  }
  return;
}
