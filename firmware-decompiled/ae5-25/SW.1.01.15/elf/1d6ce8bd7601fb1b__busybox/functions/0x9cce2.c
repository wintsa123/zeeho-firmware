// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f568、FUN_0009d99a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009cce2
// 地址：0x9cce2
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009cce2(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if ((*(int *)(param_3 + 0x10) == 0) && (iVar2 = FUN_0009f568(param_3), iVar2 != 0)) {
    param_2 = 0;
  }
  else {
    if ((uint)(*(int *)(param_3 + 0x10) - *(int *)(param_3 + 0x14)) < param_2) {
                    /* WARNING: Could not recover jumptable at 0x0009cd06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_3 + 0x24))(param_3,param_1,param_2);
      return uVar1;
    }
    uVar1 = param_2;
    uVar3 = param_2;
    if (-1 < *(int *)(param_3 + 0x50)) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        if (*(char *)(param_1 + (uVar3 - 1)) == '\n') {
          uVar1 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar3);
          if (uVar1 < uVar3) {
            return uVar1;
          }
          param_1 = param_1 + uVar3;
          uVar1 = param_2 - uVar3;
          break;
        }
      }
    }
    FUN_0009d99a(*(undefined4 *)(param_3 + 0x14),param_1,uVar1);
    *(uint *)(param_3 + 0x14) = uVar1 + *(int *)(param_3 + 0x14);
  }
  return param_2;
}
