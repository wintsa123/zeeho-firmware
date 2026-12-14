// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005851c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004ea00
// 地址：0x4ea00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004ea00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;

  if ((((*(int *)(*param_1 + 0x90) == 0) && (iVar1 = *(int *)(*param_1 + 0x60), iVar1 != 0)) &&
      (5 < (uint)param_1[0x70])) && ((param_1[0x3d] != 0 && (*(int *)(param_1[0x3d] + 0x230) == 0)))
     ) {
    iVar1 = FUN_0005851c(iVar1,param_1 + 0x37,param_1 + 0x11,param_1[0x41],param_2,param_3,param_4,
                         param_5);
    if (iVar1 == 0) {
      param_1[0x313] = 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
