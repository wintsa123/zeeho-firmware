// 功能：功能未能确认；可见将 0xffffffff 写入 param_3 偏移 4 处的操作。
// 名称：FUN_ram_02e1e650
// 地址：0x2e1e650
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1e650(int param_1,uint param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x29c);
  if (*(int *)(param_1 + 0xbc) == 0) {
    if (param_2 < *(uint *)(param_1 + 0x88)) {
      FUN_ram_02e1cfc0(iVar1 + param_2 * 3 + 0x554,param_3 + 4);
    }
    else {
      *(undefined4 *)(param_3 + 4) = 0xffffffff;
    }
  }
  if (*(int *)(param_1 + 0xbc) == 1) {
    if (param_2 < *(uint *)(param_1 + 0x90)) {
      *(undefined4 *)(param_3 + 4) = 0xffffffff;
    }
    else {
      FUN_ram_02e1cfc0(iVar1 + (param_2 - *(uint *)(param_1 + 0x90)) * 3 + 0x554,param_3 + 4);
    }
  }
  return 0;
}
