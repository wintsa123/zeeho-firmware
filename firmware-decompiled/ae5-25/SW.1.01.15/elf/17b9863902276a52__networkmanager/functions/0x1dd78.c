// 功能：内部函数：作为内部辅助例程执行数据处理；调用 network::WMServiceNotify::WMServiceNotify、std::__cxx11::string::string、FUN_0001db54，读写参数对象字段。
// 名称：FUN_0001dd78
// 地址：0x1dd78
// 组件：networkmanager
// 反编译器：Ghidra 12.2

WMServiceNotify *
FUN_0001dd78(WMServiceNotify *param_1,int *param_2,undefined4 param_3,string *param_4)

{
  int iVar1;
  int iVar2;

  network::WMServiceNotify::WMServiceNotify(param_1);
  iVar2 = *param_2;
  iVar1 = param_2[7];
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(param_1 + 4) = param_3;
  std::__cxx11::string::string((string *)(param_1 + 8),param_4);
  FUN_0001db54(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  param_1[0x3c] = (WMServiceNotify)0x0;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  FUN_0001db54(param_1 + 0x44);
  return param_1;
}
