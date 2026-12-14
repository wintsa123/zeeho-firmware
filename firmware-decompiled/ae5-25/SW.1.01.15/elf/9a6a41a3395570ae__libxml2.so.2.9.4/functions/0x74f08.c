// 功能：实现 xmlXPtrRangeToFunction：处理相关业务逻辑；调用 xmlXPathErr、valuePop、xmlXPtrLocationSetCreate、xmlXPathNewNodeSet、valuePush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPtrRangeToFunction
// 地址：0x74f08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPtrRangeToFunction(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if ((int)param_1[0xb] < (int)param_1[5]) {
    if (((int *)param_1[4] != (int *)0x0) && (*(int *)param_1[4] == 1)) {
      iVar1 = valuePop(param_1,1);
      iVar7 = 0;
      uVar4 = *param_1;
      piVar8 = *(int **)(iVar1 + 4);
      *(undefined4 *)(param_1[3] + 4) = 0;
      iVar2 = xmlXPtrLocationSetCreate(0);
      if (0 < *piVar8) {
        iVar6 = param_1[3];
        do {
          iVar5 = piVar8[2];
          *param_1 = uVar4;
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + iVar7 * 4);
          iVar6 = xmlXPathNewNodeSet();
          valuePush(param_1,iVar6);
          xmlXPathEvalExpr(param_1);
          if (param_1[2] != 0) {
            return;
          }
          iVar3 = valuePop(param_1);
          iVar5 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          iVar5 = xmlXPtrNewRangeNodeObject(*(undefined4 *)(piVar8[2] + iVar5),iVar3);
          if (iVar2 != 0 && iVar5 != 0) {
            FUN_000740d8(iVar2);
          }
          if (iVar3 != 0) {
            xmlXPathFreeObject(iVar3);
          }
          if (iVar6 == param_1[4]) {
            valuePop(param_1);
            xmlXPathFreeObject();
          }
          iVar5 = *piVar8;
          iVar6 = param_1[3];
          *(undefined4 *)(iVar6 + 4) = 0;
        } while (iVar7 < iVar5);
      }
      xmlXPathFreeObject(iVar1);
      iVar1 = param_1[3];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x48) = 0xffffffff;
      uVar4 = xmlXPtrWrapLocationSet(iVar2);
      valuePush(param_1,uVar4);
      return;
    }
    uVar4 = 0xb;
  }
  else {
    uVar4 = 0x17;
  }
  xmlXPathErr(param_1,uVar4);
  return;
}
