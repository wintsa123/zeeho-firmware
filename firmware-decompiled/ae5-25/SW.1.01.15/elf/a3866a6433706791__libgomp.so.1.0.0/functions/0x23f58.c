// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00019dd8、memset、FUN_0001ee10、FUN_0001ee70，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023f58
// 地址：0x23f58
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00023f58(uint *param_1,int param_2)

{
  void *__s;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  size_t __n;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_2c [2];

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar13 = 0;
  iVar5 = *(int *)(iVar4 + 0x30);
  iVar4 = **(int **)(iVar4 + 8);
  puVar12 = *(uint **)(*(int *)(iVar5 + 0x14) + 0x14);
  puVar11 = param_1;
  while( true ) {
    if (param_2 == 0) {
      __n = puVar11[1] * iVar4;
      __s = (void *)FUN_00019dd8(puVar11[2],__n);
      memset(__s,0,__n);
      puVar6 = (uint *)puVar11[4];
      uVar3 = *puVar11;
      puVar11[2] = (uint)__s;
      puVar11[6] = (uint)(__n + (int)__s);
      puVar11[5] = 0;
    }
    else {
      uVar3 = *puVar11;
      puVar11[2] = *(uint *)(param_2 + 8);
      puVar11[6] = *(uint *)(param_2 + 0x18);
      puVar6 = (uint *)puVar11[4];
      param_2 = *(int *)(param_2 + 0x10);
      puVar11[5] = 0;
    }
    iVar13 = iVar13 + uVar3;
    if (puVar6 == (uint *)0x0) break;
    puVar11 = puVar6;
  }
  puVar11[4] = (uint)puVar12;
  if ((puVar12 == (uint *)0x0) || (piVar9 = (int *)puVar12[5], piVar9 == (int *)0x0)) {
    local_2c[0] = FUN_0001ee10(iVar13);
  }
  else {
    uVar3 = FUN_0001ee10((piVar9[1] - piVar9[2]) + iVar13);
    piVar8 = piVar9 + 4;
    piVar10 = piVar8 + *piVar9;
    *(int *)(uVar3 + 4) = piVar9[1] - piVar9[2];
    local_2c[0] = uVar3;
    do {
      puVar1 = (undefined4 *)*piVar8;
      piVar8 = piVar8 + 1;
      if ((undefined4 *)0x1 < puVar1) {
        puVar2 = (undefined4 *)FUN_0001ee70(uVar3,*puVar1);
        *puVar2 = puVar1;
      }
    } while (piVar8 < piVar10);
  }
  puVar11 = param_1;
  while( true ) {
    uVar3 = 0;
    puVar6 = puVar11 + 7;
    if (*puVar11 != 0) {
      do {
        puVar6[2] = (uint)puVar11;
        uVar3 = uVar3 + 1;
        puVar1 = (undefined4 *)FUN_0001eef0(local_2c,puVar6);
        uVar7 = *puVar11;
        *puVar1 = puVar6;
        puVar6 = puVar6 + 3;
      } while (uVar3 < uVar7);
    }
    if (puVar12 == (uint *)puVar11[4]) break;
    puVar11 = (uint *)puVar11[4];
  }
  iVar13 = *(int *)(iVar5 + 0x14);
  puVar11[5] = local_2c[0];
  *(uint **)(iVar13 + 0x14) = param_1;
  return;
}
