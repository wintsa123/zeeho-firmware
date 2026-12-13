// 功能：功能未能确认。
// 名称：bd_may_claim
// 地址：0xc04b3d14
// 组件：Linux
// 反编译器：Ghidra 12.2

bool bd_may_claim(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0x20) != param_3) {
    if (*(int *)(param_1 + 0x20) != 0) {
      return false;
    }
    if (param_1 != param_2) {
      return *(int *)(param_2 + 0x20) == 0 || *(int *)(param_2 + 0x20) == -0x3fb4c2eb;
    }
  }
  return true;
}
