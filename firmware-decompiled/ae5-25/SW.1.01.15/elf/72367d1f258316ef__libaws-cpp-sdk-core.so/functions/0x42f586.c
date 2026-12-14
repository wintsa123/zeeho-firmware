// 功能：64 位带溢出检查的加法：按高低 32 位判断无符号进位，溢出时抛出错误码 5 并返回 -1，否则把 64 位和写入 *param_5 返回 0
// 名称：FUN_0042f586
// 地址：0x42f586
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042f586(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_4 != 0 || param_3 != 0) {
    bVar2 = param_2 <= ~param_4;
    if (~param_4 == param_2) {
      bVar2 = param_1 <= ~param_3;
    }
    if (!bVar2) {
      uVar1 = FUN_0042f4e8(5);
      return uVar1;
    }
  }
  *param_5 = param_3 + param_1;
  param_5[1] = param_4 + param_2 + CARRY4(param_3,param_1);
  return 0;
}
