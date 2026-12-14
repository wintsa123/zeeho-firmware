// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001584c，操作全局量 LAB_00016bfa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016a98
// 地址：0x16a98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00016a98(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;

  uVar6 = param_2[0xa4a];
  uVar5 = param_2[0x2b];
  uVar11 = param_2[0x4ac];
  uVar7 = param_2[0x7c9];
  uVar10 = param_2[uVar6 + 0x94a] & 0xfff;
  uVar9 = (param_2[uVar6 + 0x94a] & 0xffff) >> 0xc;
  pcVar12 = (char *)((int)param_2 + uVar5 + 0x10b0);
  if ('\0' < *(char *)((int)param_2 + uVar5 + 0x10b0)) {
    do {
      bVar3 = FUN_0001584c(param_1,param_2[5],param_2 + uVar5 + 0x2c,param_2 + uVar5 + 0x22c,
                           (char)uVar11);
      uVar13 = uVar9 - 1;
      uVar9 = uVar13 & 0xfffff;
      uVar10 = (uint)bVar3 | uVar10 << 1;
      param_2[uVar6 + 0x94a] = param_2[uVar6 + 0x94a] & 0xffff0000 | uVar13 * 0x1000 | uVar10;
      if (uVar9 == 0) {
        *(char *)((int)param_2 + uVar5 + 0x10b0) = *(char *)((int)param_2 + uVar5 + 0x10b0) + -1;
        uVar1 = *(ushort *)((int)param_2 + uVar6 * 2 + 9000);
        uVar11 = param_2[uVar6 + 0x94a];
        if (*(int *)(uVar7 + (uint)uVar1 * 4) < 0) {
          iVar8 = -1;
        }
        else {
          iVar8 = 1;
        }
        *(uint *)(uVar7 + (uint)uVar1 * 4) = iVar8 * (uVar10 + (1 << ((uVar11 & 0xfffff) >> 0x10)));
        param_2[uVar6 + 0x94a] = 0;
        if (((int)(uVar11 << 10) < 0) && ((int)(uVar11 << 0xb) < 0)) {
          *(ushort *)((int)param_2 + uVar6 * 2 + 9000) = uVar1 + 1;
          *(undefined1 *)((int)param_2 + uVar6 + 0x2b30) = 6;
          param_2[0xa4b] = 0x16951;
        }
        else {
          param_2[(uVar5 >> 5) + 0x1a] =
               param_2[(uVar5 >> 5) + 0x1a] & ~(0x80000000U >> (uVar5 & 0x1f));
          param_2[0xa4b] = 0;
        }
        if ('\0' < *(char *)((int)param_2 + uVar5 + 0x10b0)) goto LAB_00016bfa;
        break;
      }
      cVar2 = *pcVar12 + -1;
      *pcVar12 = cVar2;
    } while ('\0' < cVar2);
  }
  param_2[(uVar5 >> 5) + 9] = param_2[(uVar5 >> 5) + 9] & ~(0x80000000U >> (uVar5 & 0x1f));
  param_2[0xa4b] = 0;
  if (*(char *)((int)param_2 + uVar5 + 0x10b0) < '\0') {
    uVar4 = 7;
    *param_2 = *param_2 | 0x200;
  }
  else {
LAB_00016bfa:
    uVar4 = 0;
  }
  return uVar4;
}
