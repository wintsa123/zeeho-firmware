// 功能：实现 _gfortran_ctime：处理相关业务逻辑；调用 FUN_0002298c、FUN_000a3418，读写参数对象字段。
// 名称：_gfortran_ctime
// 地址：0xa34ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_ctime(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0002298c(0x1f);
  *param_1 = uVar1;
  uVar1 = FUN_000a3418(uVar1,0x1f,param_3);
  *param_2 = uVar1;
  return;
}
