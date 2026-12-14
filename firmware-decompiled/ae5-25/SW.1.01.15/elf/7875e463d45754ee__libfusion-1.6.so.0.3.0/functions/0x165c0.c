// 功能：实现 fusion_hash_resize：处理相关业务逻辑；调用 fusion_shcalloc、direct_calloc、FUN_00016f9c、fusion_shfree、direct_free，使用字符串 "fusion_hash_insert"，并访问全局量 DAT_000179f0，根据条件分支处理。
// 名称：fusion_hash_resize
// 地址：0x165c0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_hash_resize(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  char *pcVar5;
  char *pcVar6;
  int extraout_r1_00;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint local_30;
  undefined4 *local_2c;

  local_30 = 0xb;
  puVar7 = &DAT_000179f0;
  do {
    if (*(uint *)(param_1 + 0x14) < local_30) {
      if ((int)local_30 < 0xb) {
        local_30 = 0xb;
      }
      if (0xd342aa < (int)local_30) {
        local_30 = 0xd342ab;
      }
LAB_000165fc:
      if (*(char *)(param_1 + 4) == '\0') {
        puVar2 = (undefined4 *)fusion_shcalloc(*(undefined4 *)(param_1 + 0x1c),local_30,4);
      }
      else {
        puVar2 = (undefined4 *)direct_calloc(local_30,4);
      }
      if (puVar2 == (undefined4 *)0x0) {
        uVar4 = 0x192fa3b2;
        if (*(char *)(param_1 + 4) == '\0') {
          uVar4 = 0x192fa3b3;
        }
        return uVar4;
      }
      iVar8 = *(int *)(param_1 + 0x10);
      if (iVar8 < 1) {
        local_2c = *(undefined4 **)(param_1 + 0x18);
      }
      else {
        local_2c = *(undefined4 **)(param_1 + 0x18);
        puVar10 = local_2c;
        do {
          puVar12 = puVar10 + 1;
          if ((undefined4 *)*puVar10 != (undefined4 *)0x0) {
            iVar9 = *(int *)(param_1 + 8);
            puVar10 = (undefined4 *)*puVar10;
LAB_0001664c:
            do {
              puVar11 = (undefined4 *)puVar10[2];
              if (iVar9 == 1) {
                pcVar5 = (char *)*puVar10;
                iVar3 = (int)*pcVar5;
                if (iVar3 == 0) {
                  puVar10[2] = *puVar2;
                  *puVar2 = puVar10;
                  puVar10 = puVar11;
                  if (puVar11 == (undefined4 *)0x0) break;
                  goto LAB_0001664c;
                }
                pcVar6 = pcVar5 + 1;
                cVar1 = pcVar5[1];
                while (cVar1 != 0) {
                  iVar3 = iVar3 * 0x1f + (int)cVar1;
                  pcVar6 = pcVar6 + 1;
                  cVar1 = *pcVar6;
                }
                FUN_00016f9c(iVar3,local_30);
                iVar3 = extraout_r1_00;
              }
              else {
                FUN_00016f9c(*puVar10,local_30);
                iVar3 = extraout_r1;
              }
              puVar10[2] = puVar2[iVar3];
              puVar2[iVar3] = puVar10;
              puVar10 = puVar11;
            } while (puVar11 != (undefined4 *)0x0);
          }
          puVar10 = puVar12;
        } while (local_2c + iVar8 != puVar12);
      }
      if (*(char *)(param_1 + 4) == '\0') {
        fusion_shfree(*(undefined4 *)(param_1 + 0x1c),local_2c);
      }
      else {
        direct_free(local_2c);
      }
      *(undefined4 **)(param_1 + 0x18) = puVar2;
      *(uint *)(param_1 + 0x10) = local_30;
      return 1;
    }
    if (puVar7 == (uint *)"fusion_hash_insert") {
      local_30 = 0xd342ab;
      goto LAB_000165fc;
    }
    local_30 = *puVar7;
    puVar7 = puVar7 + 1;
  } while( true );
}
