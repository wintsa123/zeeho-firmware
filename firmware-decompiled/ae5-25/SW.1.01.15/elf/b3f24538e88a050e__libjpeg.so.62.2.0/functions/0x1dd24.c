// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_alloc_huff_table、jpeg_gen_optimal_table，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001dd24
// 地址：0x1dd24
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0001dd24(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_48 [4];
  int local_38 [5];

  iVar6 = *(int *)(param_1 + 0x16c);
  local_48[0] = 0;
  local_48[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_48[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38[0] = 0;
  local_38[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_38[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (0 < *(int *)(param_1 + 0xf4)) {
    iVar8 = 0;
    piVar5 = (int *)(param_1 + 0xf8);
    do {
      iVar8 = iVar8 + 1;
      iVar3 = *(int *)(*piVar5 + 0x14);
      iVar4 = *(int *)(*piVar5 + 0x18);
      iVar2 = param_1 + iVar3 * 4;
      iVar7 = param_1 + iVar4 * 4;
      if (local_48[iVar3] == 0) {
        iVar1 = *(int *)(iVar2 + 0x58);
        if (iVar1 == 0) {
          iVar1 = jpeg_alloc_huff_table(param_1);
          *(int *)(iVar2 + 0x58) = iVar1;
        }
        jpeg_gen_optimal_table(param_1,iVar1,*(undefined4 *)(iVar6 + iVar3 * 4 + 0x4c));
        local_48[iVar3] = 1;
      }
      if (local_38[iVar4] == 0) {
        iVar2 = *(int *)(iVar7 + 0x68);
        if (iVar2 == 0) {
          iVar2 = jpeg_alloc_huff_table(param_1);
          *(int *)(iVar7 + 0x68) = iVar2;
        }
        jpeg_gen_optimal_table(param_1,iVar2,*(undefined4 *)(iVar6 + iVar4 * 4 + 0x5c));
        local_38[iVar4] = 1;
      }
      piVar5 = piVar5 + 1;
    } while (iVar8 < *(int *)(param_1 + 0xf4));
  }
  return;
}
