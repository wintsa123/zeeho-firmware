// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001584c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016438
// 地址：0x16438
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00016438(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;

  uVar9 = param_2[0x2b];
  uVar6 = param_2[0xa4a];
  uVar1 = param_2[0x4ac];
  uVar10 = *(ushort *)((int)param_2 + uVar6 * 2 + 9000);
  uVar8 = (uint)uVar10;
  cVar4 = *(char *)((int)param_2 + uVar6 + 0x2a30);
  pcVar3 = (char *)((int)param_2 + uVar9 + 0x10b0);
  uVar7 = param_2[0x7c9];
  if ('\0' < *(char *)((int)param_2 + uVar9 + 0x10b0)) {
    do {
      cVar2 = FUN_0001584c(param_1,param_2[5],param_2 + uVar9 + 0x2c,param_2 + uVar9 + 0x22c,
                           (char)uVar1);
      piVar5 = (int *)(uVar7 + uVar8 * 4);
      while( true ) {
        if (*piVar5 != 0) break;
        uVar8 = uVar8 + 1;
        piVar5 = piVar5 + 1;
        if (0x3ff < uVar8) {
          return 3;
        }
      }
      if (cVar2 != '\0') {
        *piVar5 = -*piVar5;
      }
      cVar4 = cVar4 + -1;
      uVar8 = uVar8 + 1;
      uVar10 = (ushort)uVar8;
      if (cVar4 == '\0') {
        param_2[(uVar9 >> 5) + 0x1a] =
             param_2[(uVar9 >> 5) + 0x1a] & ~(0x80000000U >> (uVar9 & 0x1f));
        param_2[0xa4b] = 0;
        *(char *)((int)param_2 + uVar9 + 0x10b0) = *(char *)((int)param_2 + uVar9 + 0x10b0) + -1;
        break;
      }
      cVar2 = *pcVar3 + -1;
      *pcVar3 = cVar2;
    } while ('\0' < cVar2);
  }
  *(char *)((int)param_2 + uVar6 + 0x2a30) = cVar4;
  *(ushort *)((int)param_2 + uVar6 * 2 + 9000) = uVar10;
  if (*(char *)((int)param_2 + uVar9 + 0x10b0) < '\x01') {
    param_2[(uVar9 >> 5) + 9] = param_2[(uVar9 >> 5) + 9] & ~(0x80000000U >> (uVar9 & 0x1f));
    param_2[0xa4b] = 0;
    if (*(char *)((int)param_2 + uVar9 + 0x10b0) < '\0') {
      *param_2 = *param_2 | 0x2000;
      return 3;
    }
  }
  return 0;
}
