// 功能：32 位带检查加法：不溢出时把和写入 *param_3 并返回 0，溢出时调用错误设置函数上报错误码 5 并返回失败
// 名称：FUN_00428ae2
// 地址：0x428ae2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00428ae2(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00428868(5);
  return uVar1;
}
