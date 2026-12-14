// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d90，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023f2c
// 地址：0x23f2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00023f2c(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_14 [2];

  if (4 < param_3) {
    return false;
  }
  iVar1 = FUN_00023d90(param_1,param_3,local_14);
  if (iVar1 == 0) {
    return false;
  }
  iVar3 = param_3 - 1;
  iVar1 = local_14[0] + iVar3;
  uVar2 = param_2;
  if (param_3 != 0) {
    *(char *)(local_14[0] + iVar3) = (char)param_2;
    uVar2 = param_2 >> 8;
    if (iVar3 != 0) {
      uVar2 = param_2 >> 0x10;
      *(char *)(iVar1 + -1) = (char)(param_2 >> 8);
      if (param_3 != 2) {
        uVar2 = param_2 >> 0x18;
        *(char *)(iVar1 + -2) = (char)(param_2 >> 0x10);
        if (param_3 != 3) {
          *(char *)(iVar1 + -3) = (char)(param_2 >> 0x18);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2 == 0;
}
