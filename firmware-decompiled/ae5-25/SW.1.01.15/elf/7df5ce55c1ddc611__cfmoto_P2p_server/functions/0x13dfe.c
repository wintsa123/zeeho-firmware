// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::c_str、__android_log_print，使用字符串 "p2pTool"。
// 名称：FUN_00013dfe
// 地址：0x13dfe
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

void FUN_00013dfe(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::c_str();
  __android_log_print(5,"p2pTool","Recv net device:%s down event\n",uVar1,param_2,param_1);
  return;
}
