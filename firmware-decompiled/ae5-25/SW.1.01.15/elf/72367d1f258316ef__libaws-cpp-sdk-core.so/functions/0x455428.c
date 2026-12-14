// 功能：连接建立失败时以错误码调用用户的 on_connection_setup 回调
// 名称：FUN_00455428
// 地址：0x455428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00455428(undefined4 *param_1,int param_2,undefined4 param_3)

{
  if (*(char *)((int)param_1 + 0x77) == '\x01') {
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(*param_1,param_2,param_3,param_1[0x1c]);
    }
  }
  else {
    if (param_2 == 0) {
      param_2 = 3;
    }
    FUN_0045537c(param_1,param_2,0);
  }
  return;
}
