// 功能：实现 omp_get_partition_place_nums_：查询、读取或获取所需数据；调用 coprocessor_movefromRt、FUN_000274f8，操作全局量 DAT_0004243c，根据条件分支处理，包含循环遍历。
// 名称：omp_get_partition_place_nums_
// 地址：0x26a38
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_partition_place_nums_(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_0004243c != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + 0x38) == 0) {
      FUN_000274f8();
    }
    if (*(int *)(iVar2 + 0x24) != 0) {
      uVar1 = 0;
      do {
        *param_1 = *(int *)(iVar2 + 0x20) + uVar1;
        uVar1 = uVar1 + 1;
        param_1 = param_1 + 1;
      } while (uVar1 < *(uint *)(iVar2 + 0x24));
    }
  }
  return;
}
