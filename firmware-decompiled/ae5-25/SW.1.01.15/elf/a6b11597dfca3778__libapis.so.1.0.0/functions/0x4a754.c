// 功能：功能未能确认；可见对 getenv 的调用。
// 名称：FUN_0004a754
// 地址：0x4a754
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a754(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;

  pcVar1 = getenv((char *)*param_2);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  FUN_0004a700(param_1,pcVar1);
  return param_1;
}
