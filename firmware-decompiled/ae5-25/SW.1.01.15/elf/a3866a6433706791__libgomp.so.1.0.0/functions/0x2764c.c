// 功能：实现 omp_get_place_num_procs：查询、读取或获取所需数据；调用 FUN_00025b20，操作全局量 DAT_00042460、DAT_00042494，根据条件分支处理，返回处理结果。
// 名称：omp_get_place_num_procs
// 地址：0x2764c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_get_place_num_procs(uint param_1)

{
  undefined4 uVar1;

  if (((int)param_1 < 0) || (DAT_00042460 <= param_1)) {
    return 0;
  }
  uVar1 = FUN_00025b20(DAT_00042494,*(undefined4 *)(DAT_0004243c + param_1 * 4));
  return uVar1;
}
