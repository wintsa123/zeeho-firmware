// 功能：实现 omp_test_lock_：检查条件或比较数据并返回判断结果；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：omp_test_lock_
// 地址：0x267d4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool omp_test_lock_(int *param_1)

{
  bool bVar1;

  do {
    ExclusiveAccess(param_1);
    if (*param_1 != 0) {
      return *param_1 == 0;
    }
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  return true;
}
