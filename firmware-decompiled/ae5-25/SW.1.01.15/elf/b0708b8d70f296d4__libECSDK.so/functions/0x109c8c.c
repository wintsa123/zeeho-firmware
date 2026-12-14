// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、CarbitECSDK::AEvent::AEvent，操作全局量 PTR___Sp_counted_ptr_inplace_00321ec0，读写参数对象字段，返回处理结果。
// 名称：FUN_00109c8c
// 地址：0x109c8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00109c8c(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  *param_1 = 0;
  param_1[1] = 0;
  piVar1 = operator_new(0x98);
  piVar1[1] = 1;
  piVar1[2] = 1;
  iVar3 = *param_3;
  *piVar1 = (int)&PTR___Sp_counted_ptr_inplace_00321ec0;
  CarbitECSDK::AEvent::AEvent((AEvent *)(piVar1 + 4),iVar3,(AEventListner *)0x0,0);
  iVar3 = *piVar1;
  param_1[1] = piVar1;
  uVar2 = (**(code **)(iVar3 + 0x10))(piVar1,&std::_Sp_make_shared_tag::typeinfo);
  *param_1 = uVar2;
  return param_1;
}
