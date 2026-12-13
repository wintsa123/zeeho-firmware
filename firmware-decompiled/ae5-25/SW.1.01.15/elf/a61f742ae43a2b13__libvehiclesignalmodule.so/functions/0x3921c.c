// 功能：功能未能确认；可见对 Aws::Transfer::TransferHandle::TransferHandle、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0003921c
// 地址：0x3921c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003921c(undefined4 *param_1,string *param_2,string *param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_44 [4];
  undefined1 *local_40;
  undefined4 *puStack_3c;
  string asStack_38 [28];

  *param_1 = 0;
  puVar1 = operator_new(0x2c8);
  local_40 = auStack_44;
  puVar1[1] = 1;
  puVar1[2] = 1;
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0005b974;
  puStack_3c = puVar1;
  FUN_00034290(asStack_38,"");
  Aws::Transfer::TransferHandle::TransferHandle
            ((TransferHandle *)(puVar1 + 4),param_2,param_3,asStack_38);
  std::__cxx11::string::_M_dispose();
  *param_1 = (TransferHandle *)(puVar1 + 4);
  param_1[1] = puVar1;
  return param_1;
}
