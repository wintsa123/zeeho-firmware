// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x7f4 处的操作。
// 名称：FUN_00059018
// 地址：0x59018
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00059018(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;

  if (99 < param_3) {
    param_3 = 100;
  }
  *(uint *)(param_1 + 0x7f4) = param_3;
  puVar3 = (undefined4 *)(param_1 + 0x664);
  for (uVar2 = 0; param_3 != uVar2; uVar2 = uVar2 + 1) {
    uVar1 = *(undefined4 *)(param_2 + uVar2 * 4);
    *puVar3 = uVar1;
    FUN_00054846(param_1,"Own preferred frequency list[%u]=%u MHz",uVar2,uVar1,param_4);
    puVar3 = puVar3 + 1;
  }
  return;
}
