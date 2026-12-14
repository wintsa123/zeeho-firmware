// 功能：mincore 空洞处理：把 [addr,end) 对应的 vec 区间按页数清零，限定不越过 VMA 边界，表示该范围无内存驻留。
// 名称：__mincore_unmapped_range
// 地址：0xc047cc18
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __mincore_unmapped_range(int param_1,int param_2,int *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  int extraout_r3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;

  iVar6 = param_3[0x14];
  uVar7 = (uint)(param_2 - param_1) >> 0xc;
  if (iVar6 == 0) {
    puVar4 = (undefined1 *)(param_4 + -1);
    puVar8 = puVar4 + uVar7;
    if (uVar7 != 0) {
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
      } while (puVar4 != puVar8);
      return uVar7;
    }
  }
  else {
    iVar2 = *param_3;
    if (uVar7 != 0) {
      puVar4 = (undefined1 *)(param_4 + -1);
      iVar3 = 1 - param_4;
      iVar5 = iVar3 + param_3[0x13] + ((uint)(param_1 - iVar2) >> 0xc);
      puVar8 = puVar4 + uVar7;
      while( true ) {
        uVar1 = mincore_page(*(undefined4 *)(iVar6 + 0x8c),puVar4 + iVar5,iVar2,iVar3,param_4);
        puVar4 = puVar4 + 1;
        *puVar4 = uVar1;
        if (puVar4 == puVar8) break;
        iVar6 = param_3[0x14];
        iVar2 = extraout_r2;
        iVar3 = extraout_r3;
      }
    }
  }
  return uVar7;
}
