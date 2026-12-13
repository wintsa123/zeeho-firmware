// 功能：功能未能确认；可见对 kstrtouint 的调用。
// 名称：mtd_bitflip_threshold_store
// 地址：0xc05a8020
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_bitflip_threshold_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_14 [2];

  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = kstrtouint(param_3,0,auStack_14);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x34) = auStack_14[0];
    iVar1 = param_4;
  }
  return iVar1;
}
