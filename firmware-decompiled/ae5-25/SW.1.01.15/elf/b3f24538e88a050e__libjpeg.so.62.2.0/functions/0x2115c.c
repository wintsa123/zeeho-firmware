// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020fcc、jpeg_alloc_huff_table、jpeg_gen_optimal_table，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002115c
// 地址：0x2115c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0002115c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_30 [4];

  iVar5 = *(int *)(param_1 + 0x16c);
  FUN_00020fcc(iVar5);
  iVar1 = *(int *)(param_1 + 0xf4);
  local_30[0] = 0;
  local_30[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (0 < iVar1) {
    if (*(int *)(param_1 + 0x13c) == 0) {
      iVar2 = 0;
      piVar6 = (int *)(param_1 + 0xf8);
      do {
        if (*(int *)(param_1 + 0x144) == 0) {
          iVar3 = *(int *)(*piVar6 + 0x14);
          iVar4 = iVar3 + 0x16;
          if (local_30[iVar3] == 0) {
            iVar1 = *(int *)(param_1 + iVar4 * 4);
            if (iVar1 == 0) {
              iVar1 = jpeg_alloc_huff_table(param_1,0);
              *(int *)(param_1 + iVar4 * 4) = iVar1;
            }
            jpeg_gen_optimal_table(param_1,iVar1,*(undefined4 *)(iVar5 + iVar4 * 4 + 4));
            iVar1 = *(int *)(param_1 + 0xf4);
            local_30[iVar3] = 1;
          }
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < iVar1);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0xf8) + 0x18);
      if (local_30[iVar2] == 0) {
        iVar1 = *(int *)(param_1 + (iVar2 + 0x1a) * 4);
        if (iVar1 == 0) {
          iVar1 = jpeg_alloc_huff_table(param_1);
          *(int *)(param_1 + (iVar2 + 0x1a) * 4) = iVar1;
        }
        jpeg_gen_optimal_table(param_1,iVar1,*(undefined4 *)(iVar5 + iVar2 * 4 + 0x5c));
        iVar1 = *(int *)(param_1 + 0xf4);
        local_30[iVar2] = 1;
      }
      if (1 < iVar1) {
        iVar2 = *(int *)(*(int *)(param_1 + 0xfc) + 0x18);
        if (local_30[iVar2] == 0) {
          iVar1 = *(int *)(param_1 + (iVar2 + 0x1a) * 4);
          if (iVar1 == 0) {
            iVar1 = jpeg_alloc_huff_table(param_1);
            *(int *)(param_1 + (iVar2 + 0x1a) * 4) = iVar1;
          }
          jpeg_gen_optimal_table(param_1,iVar1,*(undefined4 *)(iVar5 + iVar2 * 4 + 0x5c));
          iVar1 = *(int *)(param_1 + 0xf4);
          local_30[iVar2] = 1;
        }
        if (2 < iVar1) {
          iVar2 = *(int *)(*(int *)(param_1 + 0x100) + 0x18);
          if (local_30[iVar2] == 0) {
            iVar1 = *(int *)(param_1 + (iVar2 + 0x1a) * 4);
            if (iVar1 == 0) {
              iVar1 = jpeg_alloc_huff_table(param_1);
              *(int *)(param_1 + (iVar2 + 0x1a) * 4) = iVar1;
            }
            jpeg_gen_optimal_table(param_1,iVar1,*(undefined4 *)(iVar5 + iVar2 * 4 + 0x5c));
            iVar1 = *(int *)(param_1 + 0xf4);
            local_30[iVar2] = 1;
          }
          if ((3 < iVar1) &&
             (iVar1 = *(int *)(*(int *)(param_1 + 0x104) + 0x18), local_30[iVar1] == 0)) {
            iVar2 = *(int *)(param_1 + (iVar1 + 0x1a) * 4);
            if (iVar2 == 0) {
              iVar2 = jpeg_alloc_huff_table(param_1);
              *(int *)(param_1 + (iVar1 + 0x1a) * 4) = iVar2;
            }
            jpeg_gen_optimal_table(param_1,iVar2,*(undefined4 *)(iVar5 + iVar1 * 4 + 0x5c));
            return;
          }
        }
      }
    }
  }
  return;
}
