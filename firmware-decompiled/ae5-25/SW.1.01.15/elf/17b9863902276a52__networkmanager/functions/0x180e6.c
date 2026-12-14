// 功能：内部函数：作为内部辅助例程执行数据处理；调用 network::NMServiceNotify::NMServiceNotify、std::__cxx11::string::string、FUN_00017c78，读写参数对象字段。
// 名称：FUN_000180e6
// 地址：0x180e6
// 组件：networkmanager
// 反编译器：Ghidra 12.2

NMServiceNotify *
FUN_000180e6(NMServiceNotify *param_1,int *param_2,undefined4 param_3,string *param_4)

{
  int iVar1;
  int iVar2;

  network::NMServiceNotify::NMServiceNotify(param_1);
  iVar2 = *param_2;
  iVar1 = param_2[7];
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(param_1 + 4) = param_3;
  std::__cxx11::string::string((string *)(param_1 + 8),param_4);
  FUN_00017c78(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  return param_1;
}
