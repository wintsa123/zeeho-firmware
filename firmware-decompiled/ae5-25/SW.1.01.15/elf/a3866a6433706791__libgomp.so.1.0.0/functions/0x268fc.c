// 功能：实现 omp_set_max_active_levels_8_：设置、写入或发送数据；调用 SBORROW4、omp_set_max_active_levels，根据条件分支处理。
// 名称：omp_set_max_active_levels_8_
// 地址：0x268fc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_max_active_levels_8_(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_set_max_active_levels(uVar1);
  return;
}
