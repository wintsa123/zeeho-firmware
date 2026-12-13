// 功能：功能未能确认；函数体调用了 FUN_0008a950。
// 名称：FUN_00091abc
// 地址：0x91abc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091abc(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;

  pcVar1 = param_2 + param_1;
  for (; param_2 != pcVar1; param_2 = param_2 + 1) {
    FUN_0008a950(param_3,(int)*param_2);
  }
  return;
}
