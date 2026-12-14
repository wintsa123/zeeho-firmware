// 功能：实现 xmlXPtrRangeToFunction：处理相关业务逻辑；调用 valuePop、xmlXPtrLocationSetCreate、xmlXPathFreeObject、xmlXPtrWrapLocationSet、valuePush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPtrRangeToFunction
// 地址：0x64a48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPtrRangeToFunction(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_2 == 1) {
    if (((int *)param_1[4] != (int *)0x0) && (*(int *)param_1[4] == 1)) {
      iVar1 = valuePop();
      iVar8 = 0;
      piVar9 = *(int **)(iVar1 + 4);
      *(undefined4 *)(param_1[3] + 4) = 0;
      uVar7 = *param_1;
      uVar10 = xmlXPtrLocationSetCreate(0);
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      while( true ) {
        if (*piVar9 <= iVar8) {
          xmlXPathFreeObject(iVar1);
          iVar1 = param_1[3];
          *(undefined4 *)(iVar1 + 4) = 0;
          *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
          *(undefined4 *)(iVar1 + 0x48) = 0xffffffff;
          uVar6 = xmlXPtrWrapLocationSet((int)uVar10);
          valuePush(param_1,uVar6);
          return;
        }
        *param_1 = uVar7;
        uVar2 = *(undefined4 *)(piVar9[2] + iVar8 * 4);
        *(undefined4 *)(param_1[3] + 4) = uVar2;
        iVar3 = xmlXPathNewNodeSet(uVar2,uVar6);
        valuePush(param_1,iVar3);
        xmlXPathEvalExpr(param_1);
        if (param_1[2] != 0) break;
        iVar4 = valuePop(param_1);
        iVar5 = xmlXPtrNewRangeNodeObject(*(undefined4 *)(piVar9[2] + iVar8 * 4),iVar4);
        uVar6 = 0;
        if (iVar5 != 0) {
          xmlXPtrLocationSetAdd((int)uVar10);
          uVar6 = extraout_r1;
        }
        if (iVar4 != 0) {
          xmlXPathFreeObject(iVar4);
          uVar6 = extraout_r1_00;
        }
        if (iVar3 == param_1[4]) {
          valuePop(param_1);
          xmlXPathFreeObject();
          uVar6 = extraout_r1_01;
        }
        iVar8 = iVar8 + 1;
        *(undefined4 *)(param_1[3] + 4) = 0;
      }
      return;
    }
    uVar6 = 0xb;
  }
  else {
    uVar6 = 0xc;
  }
  xmlXPathErr(param_1,uVar6);
  return;
}
