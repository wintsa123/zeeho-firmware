// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001584c、FUN_00014c7c，操作全局量 PTR_DAT_000e65fc、DAT_000ac5d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000160c4
// 地址：0x160c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000160c4(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int local_30;
  int local_2c [2];

  uVar10 = param_2[0xa4a];
  uVar6 = param_2[0x2b];
  puVar5 = (&PTR_DAT_000e65fc)[*(byte *)((int)param_2 + uVar10 + 0x2930)];
  uVar11 = param_2[uVar10 + 0x7ca];
  uVar3 = param_2[0x4ac];
  pcVar12 = (char *)((int)param_2 + uVar6 + 0x10b0);
  uVar7 = param_2[0x7c9];
  if ('\0' < *(char *)((int)param_2 + uVar6 + 0x10b0)) {
    do {
      uVar4 = FUN_0001584c(param_1,param_2[5],param_2 + uVar6 + 0x2c,param_2 + uVar6 + 0x22c,
                           (char)uVar3);
      FUN_00014c7c(uVar4,uVar11,local_2c,&local_30);
      if (local_30 << 0x15 < 0) {
        bVar1 = *(byte *)((int)param_2 + uVar10 + 0x2930);
        cVar2 = (&DAT_000ac5d0)[bVar1];
        puVar5 = (&PTR_DAT_000e657c)[bVar1];
        if (cVar2 != '\0') {
          piVar8 = (int *)(uVar7 + (*(ushort *)((int)param_2 + uVar10 * 2 + 9000) + 0x3fffffff) * 4)
          ;
          pcVar12 = puVar5 + local_2c[0];
          do {
            pcVar9 = pcVar12 + 1;
            piVar8 = piVar8 + 1;
            *piVar8 = (int)*pcVar12;
            pcVar12 = pcVar9;
          } while (pcVar9 != puVar5 + local_2c[0] + (byte)(cVar2 - 1) + 1);
        }
        param_2[(uVar6 >> 5) + 0x1a] =
             param_2[(uVar6 >> 5) + 0x1a] & ~(0x80000000U >> (uVar6 & 0x1f));
        param_2[0xa4b] = 0;
        *(char *)((int)param_2 + uVar6 + 0x10b0) = *(char *)((int)param_2 + uVar6 + 0x10b0) + -1;
        break;
      }
      cVar2 = *pcVar12 + -1;
      uVar11 = *(uint *)(puVar5 + local_2c[0] * 4);
      *pcVar12 = cVar2;
    } while ('\0' < cVar2);
  }
  param_2[uVar10 + 0x7ca] = uVar11;
  if (*(char *)((int)param_2 + uVar6 + 0x10b0) < '\x01') {
    param_2[(uVar6 >> 5) + 9] = param_2[(uVar6 >> 5) + 9] & ~(0x80000000U >> (uVar6 & 0x1f));
    param_2[0xa4b] = 0;
    if (*(char *)((int)param_2 + uVar6 + 0x10b0) < '\0') {
      *param_2 = *param_2 | 0x8000;
      return 1;
    }
  }
  return 0;
}
