// 功能：实现 xmlXPathPopBoolean：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToBoolean、FUN_0005c024，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathPopBoolean
// 地址：0x5e0cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathPopBoolean(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)valuePop();
  if (piVar1 == (int *)0x0) {
    xmlXPathErr(param_1,10);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 8) = 10;
      iVar2 = 0;
    }
  }
  else {
    if (*piVar1 == 2) {
      iVar2 = piVar1[2];
    }
    else {
      iVar2 = xmlXPathCastToBoolean();
    }
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),piVar1);
  }
  return iVar2;
}
