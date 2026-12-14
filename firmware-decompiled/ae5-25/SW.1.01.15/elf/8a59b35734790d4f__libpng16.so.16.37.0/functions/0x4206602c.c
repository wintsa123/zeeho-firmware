// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4206602c
// 地址：0x4206602c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206602c(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  if (*(char *)((int)param_1 + 9) != '\x10') {
    return;
  }
  iVar3 = *param_1 * (uint)*(byte *)((int)param_1 + 10);
  if (iVar3 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      uVar1 = param_2[1];
      param_2[1] = *param_2;
      *param_2 = uVar1;
      param_2 = param_2 + 2;
    } while (iVar3 != iVar2);
  }
  return;
}
