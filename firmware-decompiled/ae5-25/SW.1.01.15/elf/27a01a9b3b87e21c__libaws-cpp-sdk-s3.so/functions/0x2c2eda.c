// 功能：构造 CopyObjectResultDetails 对象。
// 名称：CopyObjectResultDetails
// 地址：0x2c2eda
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResultDetails::CopyObjectResultDetails(Aws::S3::Model::CopyObjectResultDetails&&)
    */

CopyObjectResultDetails * __thiscall
Aws::S3::Model::CopyObjectResultDetails::CopyObjectResultDetails
          (CopyObjectResultDetails *this,CopyObjectResultDetails *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined4 *)(this + 0x2c) = uVar3;
  this[0x30] = param_1[0x30];
  std::__cxx11::string::string((string *)(this + 0x34),(string *)(param_1 + 0x34));
  this[0x4c] = param_1[0x4c];
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  this[0x68] = param_1[0x68];
  std::__cxx11::string::string((string *)(this + 0x6c),(string *)(param_1 + 0x6c));
  this[0x84] = param_1[0x84];
  std::__cxx11::string::string((string *)(this + 0x88),(string *)(param_1 + 0x88));
  this[0xa0] = param_1[0xa0];
  return this;
}
