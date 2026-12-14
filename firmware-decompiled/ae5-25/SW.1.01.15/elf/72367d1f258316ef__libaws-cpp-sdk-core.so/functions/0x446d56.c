// 功能：初始化 HTTP 方法名到枚举值的全局哈希表，登记 GET/POST 等常用方法及 CONNECT 名称
// 名称：FUN_00446d56
// 地址：0x446d56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00446d56(undefined4 param_1)

{
  DAT_006894a8 = 3;
  DAT_006894ac = &DAT_005b0904;
  DAT_006894b0 = 4;
  DAT_006894b4 = &DAT_005b0908;
  DAT_006894b8 = 7;
  DAT_006894bc = "CONNECT";
  FUN_00446bc8(&DAT_0068949c,param_1,&DAT_006894a0,1,4,0);
  return;
}
