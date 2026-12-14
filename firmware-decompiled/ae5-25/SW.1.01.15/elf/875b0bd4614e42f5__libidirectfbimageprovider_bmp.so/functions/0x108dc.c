// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000108dc
// 地址：0x108dc
// 组件：libidirectfbimageprovider_bmp.so
// 反编译器：Ghidra 12.2

int FUN_000108dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_24 [2];

  if (0 < param_3) {
    do {
      local_24[0] = 0;
      iVar1 = (**(code **)(param_1 + 0x28))(param_1,param_3);
      if ((iVar1 != 0) ||
         (iVar1 = (**(code **)(param_1 + 0x30))(param_1,param_3,param_2,local_24), iVar1 != 0)) {
        return iVar1;
      }
      param_3 = param_3 - local_24[0];
      param_2 = param_2 + local_24[0];
    } while (0 < param_3);
  }
  return 0;
}
