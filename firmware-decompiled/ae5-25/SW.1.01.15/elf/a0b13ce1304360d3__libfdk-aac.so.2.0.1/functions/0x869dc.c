// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085b18、FUN_00099f5c、FUN_00085e34、FUN_00085218、FUN_00085040，操作全局量 LAB_00086b10，根据条件分支处理，包含循环遍历。
// 名称：FUN_000869dc
// 地址：0x869dc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000869dc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;

  *param_5 = 0;
  param_5[1] = 0;
  if (param_4 == 0) {
    return 0;
  }
  iVar2 = FUN_00085b18(param_1,*(undefined4 *)(param_3 + 0xc),param_5);
  iVar9 = param_5[4];
  puVar8 = param_5 + 3;
  if (iVar9 + 1U < 0x20) {
    param_5[4] = iVar9 + 1U;
    param_5[3] = param_5[3] << 1;
    cVar1 = *(char *)(param_4 + 0x65a);
  }
  else {
    FUN_00099f5c(param_5 + 5,param_5[3] << (0x20U - iVar9 & 0xff),0x20);
    param_5[3] = 0;
    param_5[4] = iVar9 + -0x1f;
    cVar1 = *(char *)(param_4 + 0x65a);
  }
  if (cVar1 == '\0') {
    if (param_6 << 0x1e < 0) {
      iVar3 = param_5[4];
      if (iVar3 + 1U < 0x20) {
        iVar9 = 2;
        param_5[4] = iVar3 + 1U;
        param_5[3] = param_5[3] << 1 | 1;
      }
      else {
        iVar9 = 2;
        FUN_00099f5c(param_5 + 5,1U >> (iVar3 - 0x1fU & 0xff) | param_5[3] << (0x20U - iVar3 & 0xff)
                     ,0x20);
        param_5[3] = 1;
        param_5[4] = iVar3 - 0x1fU;
      }
    }
    else {
      iVar9 = 1;
    }
    iVar3 = FUN_00085e34(param_4,puVar8);
    iVar3 = iVar3 + iVar9;
  }
  else if (*(int *)(*(int *)(param_4 + 0x468) + 8) == 4) {
    iVar3 = FUN_00085218(param_4 + 0x468,puVar8);
    iVar3 = iVar3 + 1;
  }
  else {
    iVar3 = FUN_00085e34(param_4);
    iVar3 = iVar3 + 1;
  }
  iVar9 = FUN_00085040(param_4,puVar8);
  iVar3 = iVar3 + iVar9;
  if (0 < *(int *)(param_4 + 0x524)) {
    puVar10 = (uint *)(param_4 + 0x10);
    iVar9 = 0;
    do {
      while( true ) {
        iVar4 = iVar3;
        iVar3 = param_5[4];
        puVar10 = puVar10 + 1;
        uVar7 = *puVar10 & 3;
        if (iVar3 + 2U < 0x20) break;
        iVar9 = iVar9 + 1;
        FUN_00099f5c(param_5 + 5,
                     param_5[3] << (0x20U - iVar3 & 0xff) | uVar7 >> (iVar3 - 0x1eU & 0xff));
        param_5[3] = uVar7;
        param_5[4] = iVar3 - 0x1eU;
        iVar3 = iVar4 + 2;
        if (*(int *)(param_4 + 0x524) <= iVar9) goto LAB_00086b10;
      }
      iVar9 = iVar9 + 1;
      param_5[4] = iVar3 + 2U;
      param_5[3] = uVar7 | param_5[3] << 2;
      iVar3 = iVar4 + 2;
    } while (iVar9 < *(int *)(param_4 + 0x524));
LAB_00086b10:
    iVar3 = iVar4 + 2;
  }
  iVar9 = FUN_000853a4(param_4,puVar8,0);
  iVar4 = FUN_000865fc(param_4,puVar8,0);
  iVar5 = FUN_00085144(param_4,puVar8);
  iVar6 = FUN_00085bc8(param_2,puVar8);
  iVar6 = iVar6 + iVar3 + iVar9 + iVar4 + iVar5;
  param_5[1] = iVar6;
  return iVar2 + iVar6;
}
