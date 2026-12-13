// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x18a68 处的操作。
// 名称：FUN_ram_02d9b772
// 地址：0x2d9b772
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9b772(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                     undefined4 param_9)

{
  int iVar1;
  int unaff_gp;

  iVar1 = unaff_gp + param_1 * 0x50;
  *(undefined4 *)(iVar1 + 0x18a68) = param_2;
  *(undefined4 *)(iVar1 + 0x18a6c) = param_3;
  *(undefined4 *)(iVar1 + 0x18a7c) = param_7;
  *(undefined4 *)(iVar1 + 0x18a70) = param_4;
  *(undefined4 *)(iVar1 + 0x18a80) = param_8;
  *(undefined4 *)(iVar1 + 0x18a74) = param_5;
  *(undefined4 *)(iVar1 + 0x18a78) = param_6;
  *(undefined4 *)(iVar1 + 0x18a84) = param_9;
  return;
}
