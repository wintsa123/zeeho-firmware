// 功能：带溢出检查的无符号加法：条件 param_1 <= ~param_2 时写入和返回 0，否则上报错误码 5
// 名称：FUN_00577362
// 地址：0x577362
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00577362(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00577278(5);
  return uVar1;
}
