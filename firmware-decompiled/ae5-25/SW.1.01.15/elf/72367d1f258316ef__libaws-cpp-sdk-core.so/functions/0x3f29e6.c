// 功能：unique_ptr<aws_signable, function<void(aws_signable*)>> 的 reset：保存旧指针并替换为入参，旧值非空时调用 std::function 删除器释放。
// 名称：reset
// 地址：0x3f29e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<aws_signable, std::function<void (aws_signable*)> >::reset(aws_signable*) */

void __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::reset
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this,aws_signable *param_1)

{
  aws_signable **ppaVar1;
  function<void(aws_signable*)> *this_00;
  type *ptVar2;
  aws_signable *local_18;
  unique_ptr<aws_signable,std::function<void(aws_signable*)>> *local_14;

  local_18 = param_1;
  local_14 = this;
  ppaVar1 = (aws_signable **)
            __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::_M_ptr
                      ((__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *)this);
  swap<aws_signable*>(ppaVar1,&local_18);
  if (local_18 != (aws_signable *)0x0) {
    this_00 = (function<void(aws_signable*)> *)get_deleter(local_14);
    ptVar2 = move<aws_signable*&>(&local_18);
    function<void(aws_signable*)>::operator()(this_00,*(aws_signable **)ptVar2);
  }
  return;
}
