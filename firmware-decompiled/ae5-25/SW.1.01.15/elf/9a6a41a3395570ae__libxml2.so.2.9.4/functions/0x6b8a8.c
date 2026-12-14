// 功能：实现 xmlXPathSumFunction：处理相关业务逻辑；调用 xmlXPathErr、valuePop、FUN_00067f64、FUN_0006b70c、valuePush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathSumFunction
// 地址：0x6b8a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathSumFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_s1;
  double dVar5;
  double dVar6;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc,param_3,param_4);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x14) <= iVar2) {
    xmlXPathErr(param_1,0x17,iVar2,param_4);
    return;
  }
  if ((*(uint **)(param_1 + 0x10) == (uint *)0x0) ||
     ((**(uint **)(param_1 + 0x10) & 0xfffffff7) != 1)) {
    xmlXPathErr(param_1,0xb,iVar2,param_4);
    return;
  }
  iVar2 = valuePop();
  piVar3 = *(int **)(iVar2 + 4);
  if (piVar3 == (int *)0x0) {
    dVar6 = 0.0;
  }
  else {
    dVar6 = 0.0;
    if (0 < *piVar3) {
      iVar4 = 0;
      do {
        if (*(int *)(piVar3[2] + iVar4 * 4) == 0) {
          dVar5 = xmlXPathNAN;
        }
        else {
          uVar1 = FUN_00067f64();
          dVar5 = (double)CONCAT44(extraout_s1,uVar1);
          piVar3 = *(int **)(iVar2 + 4);
        }
        iVar4 = iVar4 + 1;
        dVar6 = dVar6 + dVar5;
      } while (iVar4 < *piVar3);
    }
  }
  uVar1 = FUN_0006b70c(SUB84(dVar6,0),*(undefined4 *)(param_1 + 0xc));
  valuePush(param_1,uVar1);
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
  return;
}
