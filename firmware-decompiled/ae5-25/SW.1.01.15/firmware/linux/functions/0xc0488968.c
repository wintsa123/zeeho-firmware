// 功能：计算 swap 页在块设备上的位置：由 page_swap_info 与 swap entry offset 结合 si->bdev/连续块偏移得出扇区，输出 bdev 并返回 sector_t（同步 IO 特殊处理）。
// 名称：map_swap_page
// 地址：0xc0488968
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 map_swap_page(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = *(uint *)(param_1 + 0x1c) & 0x1ffffff;
  iVar3 = *(int *)(&DAT_c084318c + (*(uint *)(param_1 + 0x1c) >> 0x19) * 4);
  *param_2 = *(undefined4 *)(iVar3 + 0x80);
  piVar2 = *(int **)(iVar3 + 100);
  piVar4 = piVar2;
  while ((uVar6 = piVar4[2], uVar5 < uVar6 || (piVar4[3] + uVar6 <= uVar5))) {
    piVar4 = (int *)*piVar4;
    *(int **)(iVar3 + 100) = piVar4;
    if (piVar2 == piVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04889a0);
      (*pcVar1)();
    }
  }
  return CONCAT44(piVar4[5] + (uint)CARRY4(piVar4[4],uVar5 - uVar6),piVar4[4] + (uVar5 - uVar6));
}
