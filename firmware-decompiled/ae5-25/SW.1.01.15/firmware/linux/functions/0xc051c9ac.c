// 功能：功能未能确认；块设备的入队路径（blk_queue_start_tag），调用 software_udf、_find_next_zero_bit_le、_find_first_zero_bit_le。
// 名称：blk_queue_start_tag
// 地址：0xc051c9ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_queue_start_tag(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  int extraout_r1;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  piVar4 = *(int **)(param_1 + 0x288);
  if ((param_2[10] & 0x20000U) != 0) {
    if (param_2[0x1b] == 0) {
      puVar3 = &DAT_c0748b44;
    }
    else {
      puVar3 = (undefined2 *)(param_2[0x1b] + 0xc);
    }
    printk(&DAT_c076067c,"blk_queue_start_tag",param_2,puVar3,param_2[0x26]);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051cad0);
    (*pcVar1)();
  }
  uVar7 = piVar4[3];
  if ((uint)param_2[0xb] >> 0x1d == 0) goto LAB_c051ca4a;
  if (((uint)(1 < uVar7) & (param_2[10] ^ 8U) >> 3) == 0) goto LAB_c051ca4a;
  if (uVar7 == 2) {
    uVar7 = 1;
  }
  else if (uVar7 == 3) {
    uVar7 = 2;
  }
  else {
    uVar7 = uVar7 - 2;
  }
  if (*(uint *)(param_1 + 0x298) <= uVar7) {
    if (piVar4[6] == 0) goto LAB_c051ca30;
    while( true ) {
      iVar5 = piVar4[7];
      iVar6 = iVar5 + uVar7;
      if (piVar4[3] <= (int)(iVar5 + uVar7)) {
        iVar6 = piVar4[3];
      }
      uVar2 = _find_next_zero_bit_le(piVar4[1],iVar6,iVar5);
      if ((int)uVar2 < iVar6) goto LAB_c051ca3e;
      if ((iVar5 + iVar6 <= piVar4[3]) ||
         (iVar6 = (iVar5 + iVar6) - piVar4[3], uVar2 = _find_first_zero_bit_le(piVar4[1],iVar6),
         iVar6 <= (int)uVar2)) break;
      iVar6 = _test_and_set_bit(uVar2,piVar4[1]);
      while( true ) {
        if (iVar6 == 0) {
          __aeabi_idivmod(uVar2 + 1,piVar4[3]);
          piVar4[7] = extraout_r1;
          param_2[0x26] = uVar2;
          param_2[10] = param_2[10] | 0x20000;
          *(int **)(*piVar4 + uVar2 * 4) = param_2;
          blk_start_request(param_2);
          iVar6 = *(int *)(param_1 + 0x28c);
          *(int **)(iVar6 + 4) = param_2;
          *param_2 = iVar6;
          param_2[1] = param_1 + 0x28c;
          *(int **)(param_1 + 0x28c) = param_2;
          return 0;
        }
LAB_c051ca4a:
        if (piVar4[6] != 0) break;
LAB_c051ca30:
        uVar2 = _find_first_zero_bit_le(piVar4[1],uVar7);
        if (uVar7 <= uVar2) {
          return 1;
        }
LAB_c051ca3e:
        iVar6 = _test_and_set_bit(uVar2,piVar4[1]);
      }
    }
  }
  return 1;
}
