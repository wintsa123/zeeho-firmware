// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rt6_check
// 地址：0xc06a4b18
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt6_check(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x58) == 0) {
    return 0;
  }
  if (param_2 == *(int *)(*(int *)(param_1 + 0x58) + 0x14)) {
    iVar1 = param_1;
    while (-1 < *(int *)(iVar1 + 0x90) << 9) {
      iVar1 = *(int *)(iVar1 + 0x20);
      if (iVar1 == 0) {
        return param_1;
      }
    }
    if (-1 < *(int *)(iVar1 + 0x18) + 30000) {
      return param_1;
    }
  }
  return 0;
}
