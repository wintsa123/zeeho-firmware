// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_ram_02e5fabc
// 地址：0x2e5fabc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5fabc(int param_1)

{
  undefined4 uVar1;

  if (0 < *(int *)(param_1 + 0x20)) {
    uVar1 = FUN_ram_02dc9998();
    FUN_ram_02e6869e("DSP_CloseLogFile:%s, handle:%d, result:%d\n",param_1,
                     *(undefined4 *)(param_1 + 0x20),uVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}
