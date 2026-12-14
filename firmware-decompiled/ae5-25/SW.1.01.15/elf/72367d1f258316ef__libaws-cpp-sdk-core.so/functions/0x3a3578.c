// 功能：对整数/浮点参数取绝对值并返回（std::abs 内联实现）。
// 名称：abs
// 地址：0x3a3578
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::abs(long long) */

undefined8 std::abs(longlong param_1)

{
  uint uVar1;
  uint local_10;
  uint uStack_c;

  uStack_c = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = (int)uStack_c >> 0x1f;
  local_10 = (uint)param_1;
  return CONCAT44(((uStack_c ^ uVar1) - uVar1) - (uint)((local_10 ^ uVar1) < uVar1),
                  (local_10 ^ uVar1) - uVar1);
}
