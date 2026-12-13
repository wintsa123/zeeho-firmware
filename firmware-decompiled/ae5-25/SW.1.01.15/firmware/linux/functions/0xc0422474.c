// 功能：功能未能确认；可见对 printk、next_resource_part_0 的调用。
// 名称：iomem_map_sanity_check
// 地址：0xc0422474
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 iomem_map_sanity_check(uint param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint extraout_r2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_1 + param_2;
  uVar4 = param_1 >> 0xc;
  puVar1 = (uint *)0x0;
  do {
    puVar2 = puVar1;
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    while( true ) {
      if ((((*puVar2 < uVar3) && (param_1 <= puVar2[1])) &&
          ((uVar4 < *puVar2 >> 0xc || (puVar2[1] >> 0xc < uVar3 - 1 >> 0xc)))) &&
         (-1 < (int)puVar2[3])) {
        printk(&DAT_c074d370);
        return 0xffffffff;
      }
      puVar1 = (uint *)puVar2[7];
      if ((uint *)puVar2[7] != (uint *)0x0) break;
      puVar2 = (uint *)next_resource_part_0(puVar2);
      param_1 = extraout_r2;
      if (puVar2 == (uint *)0x0) {
        return 0;
      }
    }
  } while( true );
}
