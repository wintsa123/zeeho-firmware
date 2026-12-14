// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0007a114、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00079cec
// 地址：0x79cec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00079cec(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  int iVar9;
  bool bVar10;
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = (*(int *)(param_1 + 0x10) * iVar2) / 100;
  local_2c = __stack_chk_guard;
  bVar10 = param_5 == uVar1;
  if (uVar1 <= param_5) {
    bVar10 = param_3 == (iVar2 * *(int *)(param_1 + 0xc)) / 100;
  }
  if (bVar10) {
    if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x10)) {
      memcpy(param_4,param_2,param_3 << 2);
    }
    else {
      if (iVar2 != 2) {
        FUN_0007a114(*(undefined4 *)(param_1 + 4));
        return;
      }
      local_30 = *(undefined4 **)(param_1 + 0x1c);
      local_34 = *(undefined4 **)(param_1 + 0x18);
      param_3 = param_3 >> 1;
      if (param_3 != 0) {
        puVar7 = param_2;
        puVar4 = local_34;
        do {
          puVar3 = puVar4 + 1;
          *puVar4 = *puVar7;
          puVar7 = puVar7 + 2;
          puVar4 = puVar3;
        } while (puVar3 != local_34 + param_3);
        puVar7 = local_30;
        puVar4 = param_2 + 1;
        do {
          puVar3 = puVar7 + 1;
          *puVar7 = *puVar4;
          puVar7 = puVar3;
          puVar4 = puVar4 + 2;
        } while (puVar3 != local_30 + param_3);
      }
      iVar2 = FUN_0007a114(*(undefined4 *)(param_1 + 4),local_34,param_3,
                           *(undefined4 *)(param_1 + 0x20),param_5 >> 1);
      FUN_0007a114(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x1c),param_3,
                   *(undefined4 *)(param_1 + 0x24),param_5 >> 1);
      iVar9 = *(int *)(param_1 + 0x14);
      local_34 = *(undefined4 **)(param_1 + 0x20);
      local_30 = (undefined4 *)*(undefined4 *)(param_1 + 0x24);
      if (0 < iVar9) {
        ppuVar8 = &local_34;
        puVar4 = param_4 + iVar9;
        puVar7 = local_34;
        while( true ) {
          if (iVar2 != 0) {
            puVar3 = param_4;
            puVar5 = puVar7;
            do {
              puVar6 = puVar5 + 1;
              *puVar3 = *puVar5;
              puVar3 = puVar3 + iVar9;
              puVar5 = puVar6;
            } while (puVar6 != puVar7 + iVar2);
          }
          param_4 = param_4 + 1;
          if (param_4 == puVar4) break;
          ppuVar8 = ppuVar8 + 1;
          puVar7 = *ppuVar8;
        }
      }
      param_3 = iVar9 * iVar2;
    }
  }
  else {
    param_3 = 0xffffffff;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_3);
  }
  return;
}
