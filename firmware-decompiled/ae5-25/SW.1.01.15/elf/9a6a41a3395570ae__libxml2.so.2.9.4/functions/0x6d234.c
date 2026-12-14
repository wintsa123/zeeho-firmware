// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、FUN_00067d50、FUN_0006bb04、valuePush、xmlXPathNumberFunction，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006d234
// 地址：0x6d234
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0006d234(int param_1,uint *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  double in_d0;
  double dVar8;

  if ((((param_2 == (uint *)0x0) || ((*param_2 & 0xfffffff7) != 1)) ||
      (piVar7 = (int *)param_2[1], piVar7 == (int *)0x0)) || (*piVar7 < 1)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    iVar6 = 0;
    do {
      iVar2 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      iVar2 = xmlNodeGetContent(*(undefined4 *)(piVar7[2] + iVar2));
      if ((iVar2 != 0) || (iVar2 = FUN_00067d50(), iVar2 != 0)) {
        uVar1 = FUN_0006bb04(*(undefined4 *)(param_1 + 0xc),iVar2);
        valuePush(param_1,uVar1);
        (*xmlFree)(iVar2);
        xmlXPathNumberFunction(param_1,1);
        iVar2 = valuePop(param_1);
        dVar8 = *(double *)(iVar2 + 0x10);
        FUN_0006ab20(*(undefined4 *)(param_1 + 0xc));
        uVar4 = param_3 & 1;
        if (NAN(dVar8)) {
          if (param_3 != 0) {
            uVar5 = param_3;
          }
        }
        else {
          uVar3 = (param_3 ^ 1) & 1;
          if (in_d0 != dVar8) {
            uVar3 = 0;
          }
          if (uVar3 != 0) {
            return 1;
          }
          if (in_d0 == dVar8) {
            uVar4 = 0;
          }
          if (uVar4 != 0) {
            return 1;
          }
        }
      }
    } while (iVar6 < *piVar7);
  }
  return uVar5;
}
