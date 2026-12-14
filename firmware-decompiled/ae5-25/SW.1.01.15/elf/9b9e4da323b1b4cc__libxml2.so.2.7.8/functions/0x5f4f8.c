// 功能：实现 xmlXPathMultValues：处理相关业务逻辑；调用 valuePop、xmlXPathCastToNumber、FUN_0005c024、xmlXPathNumberFunction、xmlXPathErr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathMultValues
// 地址：0x5f4f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathMultValues(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_s1;

  iVar1 = valuePop();
  if (iVar1 == 0) {
    uVar2 = 10;
  }
  else {
    uVar2 = xmlXPathCastToNumber();
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar1);
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 3)) {
      xmlXPathNumberFunction(param_1,1);
    }
    piVar3 = *(int **)(param_1 + 0x10);
    if ((piVar3 != (int *)0x0) && (*piVar3 == 3)) {
      *(double *)(piVar3 + 4) = *(double *)(piVar3 + 4) * (double)CONCAT44(extraout_s1,uVar2);
      return;
    }
    uVar2 = 0xb;
  }
  xmlXPathErr(param_1,uVar2);
  return;
}
