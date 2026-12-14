// 功能：实现 xmlExpStringDerive：处理相关业务逻辑；调用 xmlDictExists、FUN_00074ccc，根据条件分支处理，返回处理结果。
// 名称：xmlExpStringDerive
// 地址：0x7586c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpStringDerive(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (param_1 != (undefined4 *)0x0) {
      if (param_3 == 0) {
        uVar2 = 0;
      }
      else {
        iVar1 = xmlDictExists(*param_1,param_3,param_4);
        if (iVar1 != 0) {
          uVar2 = FUN_00074ccc(param_1,param_2,iVar1);
          return uVar2;
        }
        uVar2 = forbiddenExp;
      }
    }
  }
  return uVar2;
}
