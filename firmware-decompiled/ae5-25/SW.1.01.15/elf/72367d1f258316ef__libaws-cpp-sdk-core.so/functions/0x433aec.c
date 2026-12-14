// 功能：64 位带检查减法：将 64 位 a=(param_1,param_2) 减 b=(param_3,param_4)，a>=b 时写入 64 位差返回 0，否则抛错误码 5 返回 -1
// 名称：FUN_00433aec
// 地址：0x433aec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00433aec(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar2 = param_3 <= param_1;
  }
  if (bVar2) {
    *param_5 = param_1 - param_3;
    param_5[1] = (param_2 - param_4) - (uint)(param_1 < param_3);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00432e88(5);
  }
  return uVar1;
}
