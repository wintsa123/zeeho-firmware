// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0019fbdc、std::__cxx11::string::string、shared_ptr、FUN_00192e02、FUN_00192eb2，操作全局量 DAT_0027c62c、PTR_FUN_00187750_1_00271c90，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00187670
// 地址：0x187670
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00187670(undefined4 *param_1,string *param_2,shared_ptr *param_3,int param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 auStack_20 [8];
  shared_ptr asStack_18 [8];

  FUN_0019fbdc(param_1,&DAT_0027c62c,param_4);
  *param_1 = &PTR_FUN_00187750_1_00271c90;
  std::__cxx11::string::string((string *)(param_1 + 0x48),param_2);
  std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::CredentialsProvider> *)(param_1 + 0x4e),param_3);
  FUN_00192e02(auStack_20);
  FUN_00192eb2(param_1 + 0x50,auStack_20);
  FUN_0019258c(auStack_20);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_4 + 0xe0));
  if (bVar1) {
    std::shared_ptr<AlibabaCloud::OSS::Executor>::shared_ptr
              ((shared_ptr<AlibabaCloud::OSS::Executor> *)(param_1 + 0x52),
               (shared_ptr *)(param_4 + 0xe0));
  }
  else {
    FUN_00192e36(asStack_18);
    std::shared_ptr<AlibabaCloud::OSS::Executor>::shared_ptr<AlibabaCloud::OSS::ThreadExecutor,void>
              ((shared_ptr<AlibabaCloud::OSS::Executor> *)(param_1 + 0x52),asStack_18);
    FUN_001925c2(asStack_18);
  }
  uVar2 = FUN_0022abfc(param_2);
  *(undefined1 *)(param_1 + 0x54) = uVar2;
  return param_1;
}
