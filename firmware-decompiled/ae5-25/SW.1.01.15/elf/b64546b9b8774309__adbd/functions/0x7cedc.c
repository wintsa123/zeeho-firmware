// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_00045530，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007cedc
// 地址：0x7cedc
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007cedc(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int local_c;

  uVar3 = *(undefined4 *)(*param_2 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    bVar4 = (param_3 & 0x20) != 0;
  }
  else {
    for (local_c = 0; iVar2 = FUN_00040112(*(undefined4 *)(param_1 + 8)), local_c < iVar2;
        local_c = local_c + 1) {
      piVar1 = (int *)FUN_00040136(*(undefined4 *)(param_1 + 8),local_c);
      if ((*piVar1 == 4) && (iVar2 = FUN_00045530(piVar1[1],uVar3), iVar2 == 0)) {
        return true;
      }
    }
    bVar4 = false;
  }
  return bVar4;
}
