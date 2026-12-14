// 功能：std::function 管理器（HttpClient MakeRequest 回调 39837c）：按 op 0/1/2/3 分别写入 type_info、复制捕获、克隆堆对象、析构并释放捕获存储，返回 0。
// 名称：FUN_003a0758
// 地址：0x3a0758
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0758(_Any_data *param_1,undefined4 param_2,undefined4 param_3)

{
  type_info **pptVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar1 = std::_Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)&PTR_vtable_0065f00c;
    break;
  case 1:
    puVar2 = (undefined4 *)FUN_003a20e2(param_1);
    uVar3 = FUN_003a20c0(param_2);
    *puVar2 = uVar3;
    break;
  case 2:
    FUN_003a20fa(param_1,param_2);
    break;
  case 3:
    FUN_003a2132(param_1);
  }
  return 0;
}
