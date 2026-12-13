// 功能：功能未能确认；函数体调用了 FUN_00097564。
// 名称：FUN_00091564
// 地址：0x91564
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091564(int param_1,int param_2,int *param_3)

{
  if ((param_1 == 0) || (*param_3 <= param_2)) {
    *param_3 = param_2 + (param_2 >> 1) + 0x50;
    FUN_00097564(param_1);
    return;
  }
  return;
}
