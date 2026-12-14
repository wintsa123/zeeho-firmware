// 功能：实现 decimal_point：处理相关业务逻辑；根据条件分支处理，使用常量 0x0023e22c，返回处理结果。
// 名称：decimal_point
// 地址：0x23e208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct<char>::decimal_point() const */

uint __thiscall std::numpunct<char>::decimal_point(numpunct<char> *this)

{
  uint uVar1;

  if (*(code **)(*(int *)this + 8) == do_decimal_point) {
    return (uint)*(byte *)(*(int *)(this + 8) + 0x24);
  }
                    /* WARNING: Could not recover jumptable at 0x0023e22c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 8))();
  return uVar1;
}
