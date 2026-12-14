// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001584c、FUN_00014c7c，操作全局量 PTR_DAT_000e65fc、DAT_000ac5d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016264
// 地址：0x16264
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00016264(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int local_30;
  int local_2c [2];

  uVar9 = param_2[0xa4a];
  uVar6 = param_2[0x2b];
  puVar5 = (&PTR_DAT_000e65fc)[*(byte *)((int)param_2 + uVar9 + 0x2930)];
  uVar10 = param_2[uVar9 + 0x7ca];
  uVar3 = param_2[0x4ac];
  pcVar11 = (char *)((int)param_2 + uVar6 + 0x10b0);
  uVar7 = param_2[0x7c9];
  if ('\0' < *(char *)((int)param_2 + uVar6 + 0x10b0)) {
    do {
      uVar4 = FUN_0001584c(param_1,param_2[5],param_2 + uVar6 + 0x2c,param_2 + uVar6 + 0x22c,
                           (char)uVar3);
      FUN_00014c7c(uVar4,uVar10,&local_30,local_2c);
      if (local_2c[0] << 0x15 < 0) {
        bVar1 = *(byte *)((int)param_2 + uVar9 + 0x2930);
        cVar2 = (&DAT_000ac5d0)[bVar1];
        puVar5 = (&PTR_DAT_000e657c)[bVar1];
        if (cVar2 == '\0') goto LAB_000163fc;
        pcVar11 = puVar5 + local_30 + -1;
        iVar12 = 0;
        piVar8 = (int *)(uVar7 + (*(ushort *)((int)param_2 + uVar9 * 2 + 9000) + 0x3fffffff) * 4);
        do {
          pcVar11 = pcVar11 + 1;
          piVar8 = piVar8 + 1;
          *piVar8 = (int)*pcVar11;
          if (*pcVar11 != '\0') {
            iVar12 = iVar12 + 1;
          }
        } while (pcVar11 != puVar5 + (uint)(byte)(cVar2 - 1) + local_30);
        if (iVar12 == 0) {
LAB_000163fc:
          param_2[(uVar6 >> 5) + 0x1a] =
               param_2[(uVar6 >> 5) + 0x1a] & ~(0x80000000U >> (uVar6 & 0x1f));
          param_2[0xa4b] = 0;
        }
        else {
          *(char *)((int)param_2 + uVar9 + 0x2a30) = (char)iVar12;
          *(undefined1 *)((int)param_2 + uVar9 + 0x2b30) = 3;
          param_2[0xa4b] = (uint)(FUN_00016438 + 1);
        }
        *(char *)((int)param_2 + uVar6 + 0x10b0) = *(char *)((int)param_2 + uVar6 + 0x10b0) + -1;
        break;
      }
      cVar2 = *pcVar11 + -1;
      uVar10 = *(uint *)(puVar5 + local_30 * 4);
      *pcVar11 = cVar2;
    } while ('\0' < cVar2);
  }
  param_2[uVar9 + 0x7ca] = uVar10;
  if (*(char *)((int)param_2 + uVar6 + 0x10b0) < '\x01') {
    param_2[(uVar6 >> 5) + 9] = param_2[(uVar6 >> 5) + 9] & ~(0x80000000U >> (uVar6 & 0x1f));
    param_2[0xa4b] = 0;
    if (*(char *)((int)param_2 + uVar6 + 0x10b0) < '\0') {
      *param_2 = *param_2 | 0x4000;
      return 2;
    }
  }
  return 0;
}
