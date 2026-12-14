// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_realloc_array、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000387a8
// 地址：0x387a8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4
FUN_000387a8(uint param_1,uint *param_2,int param_3,int *param_4,int *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;

  uVar8 = *param_2;
  if (uVar8 <= param_1) {
    param_1 = uVar8;
  }
  iVar3 = av_realloc_array(*param_4,uVar8 + 1,0x3c,uVar8,param_4);
  iVar4 = av_realloc_array(*param_5,*param_2 + 1,4);
  if (iVar3 == 0) {
    if (iVar4 != 0) {
      *param_5 = iVar4;
    }
  }
  else {
    *param_4 = iVar3;
    if (iVar4 != 0) {
      uVar8 = *param_2;
      iVar1 = param_1 * 0x3c;
      *param_5 = iVar4;
      uVar11 = param_1 + 1;
      memmove((void *)(iVar3 + iVar1 + 0x3c),(void *)(iVar3 + iVar1),(uVar8 - param_1) * 0x3c);
      memmove((void *)(uVar11 * 4 + *param_5),(void *)(*param_5 + uVar11 * 4 + -4),
              (*param_2 - param_1) * 4);
      puVar10 = param_6;
      puVar2 = (undefined4 *)(iVar1 + *param_4);
      do {
        puVar12 = puVar2;
        puVar9 = puVar10;
        puVar10 = puVar9 + 4;
        uVar5 = puVar9[1];
        uVar6 = puVar9[2];
        uVar7 = puVar9[3];
        *puVar12 = *puVar9;
        puVar12[1] = uVar5;
        puVar12[2] = uVar6;
        puVar12[3] = uVar7;
        puVar2 = puVar12 + 4;
      } while (puVar10 != param_6 + 0xc);
      uVar5 = puVar9[5];
      uVar6 = puVar9[6];
      puVar12[4] = *puVar10;
      puVar12[5] = uVar5;
      puVar12[6] = uVar6;
      param_5 = (int *)*param_5;
      uVar8 = *param_2 + 1;
      param_5[param_1] = 0;
      if (uVar11 < uVar8) {
        param_5 = param_5 + param_1;
      }
      *param_2 = uVar8;
      if (uVar11 < uVar8) {
        do {
          while( true ) {
            param_5 = param_5 + 1;
            iVar3 = *param_5;
            if (iVar3 == 0) break;
            uVar11 = uVar11 + 1;
            *(int *)(iVar3 + param_3) = *(int *)(iVar3 + param_3) + 1;
            uVar8 = *param_2;
            if (uVar8 <= uVar11) {
              return 0;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar8);
      }
      return 0;
    }
  }
  return 0xfffffff4;
}
