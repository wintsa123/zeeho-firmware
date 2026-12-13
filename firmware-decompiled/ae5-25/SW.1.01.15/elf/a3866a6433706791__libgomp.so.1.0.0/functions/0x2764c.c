// 功能：功能未能确认；函数体调用了 FUN_00025b20。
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
