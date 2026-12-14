// 功能：实现 _gfortran_gfc_desc_to_cfi_desc：处理相关业务逻辑；调用 malloc，操作全局量 LAB_000894ac，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_gfc_desc_to_cfi_desc
// 地址：0x89470
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_gfc_desc_to_cfi_desc(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  puVar4 = (undefined4 *)*param_1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = malloc(0xc4);
  }
  uVar5 = param_2[2];
  uVar10 = *param_2;
  puVar4[2] = param_2[3];
  *puVar4 = uVar10;
  puVar4[1] = uVar5;
  iVar12 = (int)*(char *)(param_2 + 4);
  *(char *)(puVar4 + 3) = *(char *)(param_2 + 4);
  cVar2 = *(char *)((int)param_2 + 0x12);
  *(char *)((int)puVar4 + 0xd) = cVar2;
  cVar3 = *(char *)((int)param_2 + 0x11);
  if (cVar3 == '\x06') {
    sVar7 = 5;
  }
  else {
    if (cVar3 == '\x05') {
      *(undefined2 *)((int)puVar4 + 0xe) = 6;
      goto LAB_000894ac;
    }
    sVar7 = (short)cVar3;
  }
  *(short *)((int)puVar4 + 0xe) = sVar7 + (short)uVar5 * 0x100;
LAB_000894ac:
  if (0 < iVar12) {
    iVar13 = param_2[5];
    iVar11 = 0;
    puVar6 = puVar4;
    do {
      if (cVar2 == '\x02') {
        iVar8 = param_2[7];
        iVar9 = 0;
      }
      else {
        iVar8 = param_2[7];
        iVar9 = iVar8;
      }
      puVar6[4] = iVar9;
      if (((iVar12 + -1 == iVar11) && (iVar8 == 1)) && (param_2[8] == 0)) {
        iVar9 = -1;
      }
      else {
        iVar9 = (param_2[8] - iVar8) + 1;
      }
      puVar6[5] = iVar9;
      iVar11 = iVar11 + 1;
      piVar1 = param_2 + 6;
      param_2 = param_2 + 3;
      puVar6[6] = iVar13 * *piVar1;
      puVar6 = puVar6 + 3;
    } while (iVar12 != iVar11);
  }
  if (*param_1 == 0) {
    *param_1 = (int)puVar4;
    return;
  }
  return;
}
