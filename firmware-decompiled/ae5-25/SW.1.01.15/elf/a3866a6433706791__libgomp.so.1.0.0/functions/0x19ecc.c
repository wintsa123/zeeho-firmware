// 功能：实现 GOMP_critical_name_start：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 LAB_00019ee2，根据条件分支处理，包含循环遍历。
// 名称：GOMP_critical_name_start
// 地址：0x19ecc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_critical_name_start(int *param_1)

{
  bool bVar1;

  do {
    ExclusiveAccess(param_1);
    bVar1 = *param_1 == 0;
    if (!bVar1) goto LAB_00019ee2;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_00019ee2:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}
