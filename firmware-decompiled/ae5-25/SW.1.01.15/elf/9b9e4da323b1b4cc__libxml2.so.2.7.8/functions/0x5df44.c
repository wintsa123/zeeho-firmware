// 功能：实现 xmlXPathPopString：处理相关业务逻辑；调用 valuePop、xmlXPathErr、xmlXPathCastToString、FUN_0005c024，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathPopString
// 地址：0x5df44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathPopString(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = valuePop();
  if (iVar1 == 0) {
    xmlXPathErr(param_1,10);
    iVar2 = 0;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 8) = 10;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = xmlXPathCastToString();
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(iVar1 + 0x18) == iVar2) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    FUN_0005c024(uVar3,iVar1);
  }
  return iVar2;
}
