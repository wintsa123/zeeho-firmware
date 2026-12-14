// 功能：实现 xmlXPathStringFunction：处理相关业务逻辑；调用 xmlXPathCastNodeToString、FUN_0005ce6c、valuePush、valuePop、FUN_0005d5d0，操作全局量 LAB_0005d74c，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathStringFunction
// 地址：0x5d734
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathStringFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0xc);
    uVar1 = xmlXPathCastNodeToString(*(undefined4 *)(iVar3 + 4));
    uVar2 = FUN_0005ce6c(iVar3,uVar1);
    uVar1 = extraout_r2;
LAB_0005d74c:
    valuePush(param_1,uVar2,uVar1,param_4);
    return;
  }
  if (param_2 == 1) {
    iVar3 = valuePop();
    if (iVar3 != 0) {
      uVar2 = FUN_0005d5d0(*(undefined4 *)(param_1 + 0xc),iVar3);
      uVar1 = extraout_r2_01;
      goto LAB_0005d74c;
    }
    uVar1 = 10;
    param_3 = extraout_r2_00;
  }
  else {
    uVar1 = 0xc;
  }
  xmlXPathErr(param_1,uVar1,param_3,param_4);
  return;
}
