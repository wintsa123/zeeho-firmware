// 功能：拼接 MTD 获取未映射区域：定位目标子设备并将请求偏移映射后转发给 mtd_get_unmapped_area。
// 名称：concat_get_unmapped_area
// 地址：0xc05a8f18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 concat_get_unmapped_area(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  if (*(int *)(param_1 + 0x238) < 1) {
    return 0xffffffda;
  }
  iVar3 = 0;
  piVar2 = (int *)(*(int *)(param_1 + 0x23c) + -4);
  while( true ) {
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + 1;
    uVar4 = *(uint *)(*piVar2 + 8);
    iVar5 = *(int *)(*piVar2 + 0xc);
    bVar6 = iVar5 == 0;
    if (iVar5 == 0) {
      bVar6 = uVar4 <= param_3;
    }
    if (!bVar6) break;
    param_3 = param_3 - uVar4;
    if (iVar3 == *(int *)(param_1 + 0x238)) {
      return 0xffffffda;
    }
  }
  uVar1 = mtd_get_unmapped_area();
  return uVar1;
}
