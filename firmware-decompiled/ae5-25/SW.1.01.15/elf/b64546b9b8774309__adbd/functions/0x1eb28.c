// 功能：功能未能确认；可见对 connect 的调用。
// 名称：FUN_0001eb28
// 地址：0x1eb28
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001eb28(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  socklen_t local_7c;
  sockaddr asStack_78 [7];

  iVar1 = FUN_0001ea88(param_2,param_3,asStack_78,&local_7c);
  if ((iVar1 < 0) || (iVar1 = connect(param_1,asStack_78,local_7c), iVar1 < 0)) {
    param_1 = -1;
  }
  return param_1;
}
