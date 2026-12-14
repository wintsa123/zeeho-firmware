// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::c_str、__android_log_print、std::__cxx11::string::find、strdup，使用字符串 "p2pTool"，并访问全局量 DAT_00026174，根据条件分支处理。
// 名称：FUN_00013d14
// 地址：0x13d14
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

void FUN_00013d14(undefined4 param_1,char *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s;

  uVar2 = std::__cxx11::string::c_str();
  __android_log_print(5,"p2pTool","Recv net device:%s attach event\n",uVar2);
  iVar3 = std::__cxx11::string::find(param_2,0x14808);
  if ((iVar3 == -1) && (iVar3 = std::__cxx11::string::find(param_2,0x14810), iVar3 == -1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    __s = (char *)std::__cxx11::string::c_str();
    DAT_00026174 = strdup(__s);
  }
  return;
}
