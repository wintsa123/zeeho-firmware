// 功能：实现 ENGINE_get_DH：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_DH
// 地址：0x1cdd48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH_METHOD * ENGINE_get_DH(ENGINE *e)

{
  return *(DH_METHOD **)(e + 0x10);
}
