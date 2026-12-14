// 功能：64位无符号加法溢出检查：按高低32位比较并计算进位，不溢出时把和写入输出参数，否则抛出错误码5。
// 名称：FUN_0055af84
// 地址：0x55af84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055af84(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_4 != 0 || param_3 != 0) {
    bVar2 = param_2 <= ~param_4;
    if (~param_4 == param_2) {
      bVar2 = param_1 <= ~param_3;
    }
    if (!bVar2) {
      uVar1 = FUN_0055ad98(5);
      return uVar1;
    }
  }
  *param_5 = param_3 + param_1;
  param_5[1] = param_4 + param_2 + CARRY4(param_3,param_1);
  return 0;
}
