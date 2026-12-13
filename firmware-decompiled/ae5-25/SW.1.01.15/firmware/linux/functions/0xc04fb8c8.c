// 功能：功能未能确认；根据 param_3 分派处理分支。
// 名称：testmsg
// 地址：0xc04fb8c8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool testmsg(int param_1,int param_2,undefined4 param_3)

{
  switch(param_3) {
  case 1:
  case 5:
    return true;
  case 2:
    return *(int *)(param_1 + 8) == param_2;
  case 3:
    return *(int *)(param_1 + 8) != param_2;
  case 4:
    return *(int *)(param_1 + 8) <= param_2;
  default:
    return false;
  }
}
