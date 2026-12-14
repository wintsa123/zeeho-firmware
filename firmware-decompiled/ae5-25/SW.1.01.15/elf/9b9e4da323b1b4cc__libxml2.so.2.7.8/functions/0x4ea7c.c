// 功能：实现 xmlValidateNotationUse：检查条件或比较数据并返回判断结果；调用 xmlGetDtdNotationDesc、FUN_0004bf50，使用字符串 "NOTATION %s is not declared "，根据条件分支处理，读写参数对象字段。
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
