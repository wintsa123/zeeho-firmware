// 功能：TransferProgress：执行赋值操作。
// 名称：operator=
// 地址：0x191664
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::TransferProgress::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::TransferProgress
   const&) */

TransferProgress * __thiscall
AlibabaCloud::OSS::TransferProgress::operator=(TransferProgress *this,TransferProgress *param_1)

{
  std::function<void(unsigned_int,long_long,long_long,void*)>::operator=
            ((function<void(unsigned_int,long_long,long_long,void*)> *)this,(function *)param_1);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return this;
}
