// 功能：把一段 64 位高精度时钟差换算后累加到统计计数：仅当结束时间大于开始时间，差值按 1e9 与 1000 比例经 FUN_00428d48 乘除后加到 *param_5
// 名称：FUN_0042ad10
// 地址：0x42ad10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042ad10(uint param_1,uint param_2,uint param_3,uint param_4,longlong *param_5)

{
  bool bVar1;
  longlong lVar2;

  bVar1 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar1 = param_3 <= param_1;
  }
  if (!bVar1) {
    lVar2 = FUN_00428d48(param_3 - param_1,(param_4 - param_2) - (uint)(param_3 < param_1),
                         1000000000,1000,0);
    *param_5 = lVar2 + *param_5;
  }
  return;
}
