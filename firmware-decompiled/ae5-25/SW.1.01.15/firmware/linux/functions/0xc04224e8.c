// 功能：功能未能确认；可见对 next_resource_part_0 的调用。
// 名称：iomem_is_exclusive
// 地址：0xc04224e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iomem_is_exclusive(uint param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;

  if (_DAT_c08380ec != 0) {
    param_1 = param_1 & 0xfffff000;
    iVar3 = param_2 + (uint)(0xffffefff < param_1);
    puVar1 = (uint *)0x0;
    while (puVar2 = puVar1, puVar2 != (uint *)0x0) {
      while( true ) {
        bVar4 = iVar3 == 0;
        if (iVar3 == 0) {
          bVar4 = param_1 + 0x1000 <= *puVar2;
        }
        if (bVar4) {
          return 0;
        }
        bVar4 = param_2 == 0;
        if (param_2 == 0) {
          bVar4 = param_1 <= puVar2[1];
        }
        if (((bVar4) && ((int)puVar2[3] < 0)) && ((int)(puVar2[3] << 4) < 0)) {
          return 1;
        }
        puVar1 = (uint *)puVar2[7];
        if ((uint *)puVar2[7] != (uint *)0x0) break;
        puVar2 = (uint *)next_resource_part_0(puVar2);
        if (puVar2 == (uint *)0x0) {
          return 0;
        }
      }
    }
  }
  return 0;
}
