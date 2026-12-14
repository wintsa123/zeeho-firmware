// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<std::iostream&>、std::forward<int&>、std::allocator<SelectObjectStreamBuf>,std::iostream&,int&>、FUN_0020a456，读写参数对象字段，返回处理结果。
// 名称：FUN_0020a348
// 地址：0x20a348
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0020a348(undefined4 *param_1,undefined4 param_2,type *param_3,type *param_4)

{
  iostream *piVar1;
  int *piVar2;

  *param_1 = 0;
  piVar1 = std::forward<std::iostream&>(param_3);
  piVar2 = std::forward<int&>(param_4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<SelectObjectStreamBuf,std::allocator<SelectObjectStreamBuf>,std::iostream&,int&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2,piVar1,
             piVar2);
  FUN_0020a456(param_1,*param_1);
  return param_1;
}
