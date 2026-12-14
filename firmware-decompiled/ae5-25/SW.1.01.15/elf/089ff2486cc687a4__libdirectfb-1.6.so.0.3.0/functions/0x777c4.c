// 功能：实现 dfb_sort_trapezoid：复制、移动或整理数据；根据条件分支处理，读写参数对象字段。
// 名称：dfb_sort_trapezoid
// 地址：0x777c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_sort_trapezoid(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = param_1[1];
  if ((int)param_1[4] < iVar2) {
    uVar1 = param_1[5];
    uVar3 = *param_1;
    param_1[1] = param_1[4];
    *param_1 = param_1[3];
    param_1[3] = uVar3;
    param_1[4] = iVar2;
    param_1[5] = param_1[2];
    param_1[2] = uVar1;
    return;
  }
  return;
}
