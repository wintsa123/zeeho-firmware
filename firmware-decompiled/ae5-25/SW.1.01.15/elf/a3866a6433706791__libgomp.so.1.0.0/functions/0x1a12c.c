// 功能：实现 omp_get_schedule：查询、读取或获取所需数据；调用 coprocessor_movefromRt，操作全局量 DAT_000421d0，根据条件分支处理，读写参数对象字段。
// 名称：omp_get_schedule
// 地址：0x1a12c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_schedule(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  *param_1 = puVar2[1];
  *param_2 = puVar2[2];
  return;
}
