// 功能：功能未能确认；可见对 xmlGetDtdNotationDesc 的调用。
// 名称：xmlValidateNotationUse
// 地址：0x4ea7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlValidateNotationUse(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_2 == 0) || (*(int *)(param_2 + 0x2c) == 0)) || (param_3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = xmlGetDtdNotationDesc(*(int *)(param_2 + 0x2c),param_3);
    if (((iVar1 == 0) &&
        ((*(int *)(param_2 + 0x30) == 0 ||
         (iVar1 = xmlGetDtdNotationDesc(*(int *)(param_2 + 0x30),param_3), iVar1 == 0)))) &&
       (param_1 != 0)) {
      FUN_0004bf50(param_1,param_2,0x219,"NOTATION %s is not declared\n",param_3,0,0);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
