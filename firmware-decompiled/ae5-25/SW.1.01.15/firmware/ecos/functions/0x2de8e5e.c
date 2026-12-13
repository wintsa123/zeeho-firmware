// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xa58 处的操作。
// 名称：FUN_ram_02de8e5e
// 地址：0x2de8e5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8e5e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x434) == 0) {
    return 0xfffffffb;
  }
  if (((param_3 == -1) && (param_4 == -1)) ||
     (uVar1 = FUN_ram_02d10d20(param_3,param_4,90000,0), *(uint *)(param_1 + 0xa4c) < uVar1)) {
    return 0xffffffee;
  }
  *(int *)(param_1 + 0xa58) = param_3;
  return 0;
}
