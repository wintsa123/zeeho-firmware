// 功能：实现 dfb_sort_triangle：复制、移动或整理数据；根据条件分支处理，读写参数对象字段。
// 名称：dfb_sort_triangle
// 地址：0x77788
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_sort_triangle(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = param_1[1];
  iVar3 = param_1[3];
  if (iVar3 < iVar2) {
    uVar1 = param_1[2];
    param_1[1] = iVar3;
    param_1[2] = *param_1;
    param_1[3] = iVar2;
    *param_1 = uVar1;
    iVar3 = iVar2;
  }
  iVar2 = param_1[5];
  if (iVar2 < iVar3) {
    iVar5 = param_1[1];
    uVar1 = param_1[4];
    param_1[3] = iVar2;
    param_1[4] = param_1[2];
    param_1[5] = iVar3;
    param_1[2] = uVar1;
    if (iVar2 < iVar5) {
      uVar4 = *param_1;
      *param_1 = uVar1;
      param_1[1] = iVar2;
      param_1[2] = uVar4;
      param_1[3] = iVar5;
    }
  }
  return;
}
