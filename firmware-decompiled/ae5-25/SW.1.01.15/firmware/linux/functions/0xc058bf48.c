// 功能：功能未能确认；DMA的获取路径（dma_common_get_sgtable），调用 sg_alloc_table、software_udf。
// 名称：dma_common_get_sgtable
// 地址：0xc058bf48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dma_common_get_sgtable
               (undefined4 param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  uVar2 = _DAT_c08424f8;
  uVar5 = param_3 + 0x40000000U >> 0xc;
  uVar6 = _DAT_c08424f8 + uVar5 * 0x20;
  iVar3 = sg_alloc_table(param_2,1,0x24000c0,uVar5,param_4);
  if (iVar3 == 0) {
    puVar4 = (uint *)*param_2;
    if ((uVar2 & 3) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc058bf94);
      (*pcVar1)();
    }
    puVar4[2] = param_5 + 0xfffU & 0xfffff000;
    *puVar4 = *puVar4 & 3 | uVar6;
    puVar4[1] = 0;
  }
  return;
}
