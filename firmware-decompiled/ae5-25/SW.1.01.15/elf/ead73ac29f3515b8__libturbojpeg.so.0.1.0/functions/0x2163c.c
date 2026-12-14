// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002163c
// 地址：0x2163c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002163c(int param_1,int param_2,int param_3,int param_4)

{
  void *__s;
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  size_t __n;
  undefined1 *puVar15;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;

  iVar13 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_2 + 0x1c) * 8;
  __n = iVar6 - iVar13;
  if ((0 < (int)__n) && (iVar8 = *(int *)(param_1 + 0xec), -2 < iVar8)) {
    piVar14 = (int *)(param_3 + -8);
    do {
      piVar14 = piVar14 + 1;
      __s = (void *)(*piVar14 + iVar13);
      memset(__s,(uint)*(byte *)((int)__s + -1),__n);
    } while ((int *)(param_3 + iVar8 * 4) != piVar14);
  }
  iVar13 = *(int *)(param_1 + 0xc0) * 0x40;
  iVar8 = (0x80 - *(int *)(param_1 + 0xc0)) * 0x200;
  if (0 < *(int *)(param_2 + 0xc)) {
    local_38 = (undefined4 *)(param_4 + -4);
    local_40 = 0;
    local_3c = (undefined4 *)(param_3 + -4);
    do {
      pbVar2 = (byte *)local_3c[1];
      local_38 = local_38 + 1;
      pbVar9 = (byte *)*local_3c;
      pbVar7 = pbVar9 + 1;
      iVar4 = (uint)*(byte *)local_3c[2] + (uint)*pbVar9;
      pbVar11 = (byte *)local_3c[2] + 1;
      iVar12 = iVar4 + (uint)*pbVar2;
      iVar1 = (uint)pbVar9[1] + (uint)*pbVar11 + (uint)pbVar2[1];
      puVar3 = (undefined1 *)*local_38 + 1;
      *(undefined1 *)*local_38 =
           (char)(iVar13 * (iVar4 + iVar12 + iVar1) + iVar8 * (uint)*pbVar2 + 0x8000 >> 0x10);
      pbVar10 = pbVar2 + 1;
      puVar15 = puVar3;
      while( true ) {
        iVar4 = iVar1;
        pbVar7 = pbVar7 + 1;
        pbVar11 = pbVar11 + 1;
        iVar1 = (uint)*pbVar7 + (uint)*pbVar11 + (uint)pbVar10[1];
        *puVar15 = (char)((uint)*pbVar10 * iVar8 +
                          iVar13 * ((iVar4 - (uint)*pbVar10) + iVar12 + iVar1) + 0x8000 >> 0x10);
        if (pbVar7 == pbVar9 + iVar6 + -1) break;
        pbVar10 = pbVar10 + 1;
        iVar12 = iVar4;
        puVar15 = puVar15 + 1;
      }
      uVar5 = (uint)(pbVar2 + 1)[iVar6 + -2];
      local_40 = local_40 + 1;
      puVar3[iVar6 + -2] =
           (char)(uVar5 * iVar8 + iVar13 * ((iVar4 + iVar1 * 2) - uVar5) + 0x8000 >> 0x10);
      local_3c = local_3c + 1;
    } while (local_40 < *(int *)(param_2 + 0xc));
  }
  return;
}
