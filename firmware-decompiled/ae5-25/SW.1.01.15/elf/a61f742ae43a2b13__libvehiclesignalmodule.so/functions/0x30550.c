// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x30550
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<void (Aws::Transfer::TransferManager const*,
   std::shared_ptr<Aws::Transfer::TransferHandle const> const&), void
   (*)(Aws::Transfer::TransferManager const*, std::shared_ptr<Aws::Transfer::TransferHandle const>
   const&)>::_M_invoke(std::_Any_data const&, Aws::Transfer::TransferManager const*&&,
   std::shared_ptr<Aws::Transfer::TransferHandle const> const&) */

void std::
     _Function_handler<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&),void(*)(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
     ::_M_invoke(_Any_data *param_1,TransferManager **param_2,shared_ptr *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0003055e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)param_1)(*param_2,param_3);
  return;
}
