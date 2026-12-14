// 功能：实现 MCB_CidIsAvailable：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：MCB_CidIsAvailable
// 地址：0x26f35c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026f3b4) */

void MCB_CidIsAvailable(uint param_1)

{
  ushort uVar1;
  int *piVar2;

  param_1 = param_1 & 0x3f;
  if (((param_1 < 0x20) && (*(int *)(mcb + param_1 * 4 + 4) == 0)) && (mcb._132_4_ != 0)) {
    uVar1 = *(ushort *)(mcb._132_4_ + 4);
    piVar2 = (int *)mcb._132_4_;
    while ((param_1 != (uVar1 & 0x3f) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0))) {
      uVar1 = *(ushort *)(piVar2 + 1);
    }
  }
  return;
}
