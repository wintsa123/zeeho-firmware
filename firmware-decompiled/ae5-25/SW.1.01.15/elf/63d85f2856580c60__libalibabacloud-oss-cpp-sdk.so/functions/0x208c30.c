// 功能：读取并返回 this 偏移 0x50 处的字段。
// 名称：CRC64
// 地址：0x208c30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectResult::CRC64() */

undefined8 __thiscall AlibabaCloud::OSS::PutObjectResult::CRC64(PutObjectResult *this)

{
  return *(undefined8 *)(this + 0x50);
}
