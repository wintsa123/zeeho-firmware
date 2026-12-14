// 功能：实现 xmlExpStringDerive：处理相关业务逻辑；调用 xmlDictExists、FUN_00088f2c，根据条件分支处理，返回处理结果。
// 名称：xmlExpStringDerive
// 地址：0x89db4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpStringDerive(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0 || (param_1 == (undefined4 *)0x0 || param_3 == 0)) {
    return 0;
  }
  iVar1 = xmlDictExists(*param_1,param_3,param_4);
  if (iVar1 == 0) {
    return forbiddenExp;
  }
  uVar2 = FUN_00088f2c(param_1,param_2,iVar1);
  return uVar2;
}
