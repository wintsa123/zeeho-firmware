// 功能：把信号强度原始值换算为显示格数：小于 56 返回 0，56–99 线性映射到 0..param_2-1，100 及以上返回 param_2-1。
// 名称：CalculateSignalLevel
// 地址：0x113cc6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CalculateSignalLevel(int, int) */

int CalculateSignalLevel(int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0x38) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -1;
    if (param_1 < 100) {
      iVar1 = __aeabi_idiv((param_1 + -0x37) * iVar1,0x2d);
    }
  }
  return iVar1;
}
