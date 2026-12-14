// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f7cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003fb10
// 地址：0x3fb10
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fb10(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x218);
  if (iVar4 == 0) {
    return 7;
  }
  uVar1 = (**(code **)(iVar4 + 0x10))(0);
  iVar3 = *(int *)(param_1 + 0x1d4);
  *param_3 = uVar1;
  if (iVar3 == 0x10000) {
    if (param_2 < 0x102) {
      uVar1 = (**(code **)(iVar4 + 0x10))(param_2);
      *param_3 = uVar1;
      return 0;
    }
  }
  else if (iVar3 == 0x20000) {
    if (((*(char *)(param_1 + 0x264) != '\0') || (iVar3 = FUN_0003f7cc(param_1), iVar3 == 0)) &&
       (param_2 < *(ushort *)(param_1 + 0x268))) {
      uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x26c) + param_2 * 2);
      if (uVar2 < 0x102) {
        uVar1 = (**(code **)(iVar4 + 0x10))();
        *param_3 = uVar1;
        return 0;
      }
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x270) + (uVar2 + 0x3ffffefe) * 4);
      return 0;
    }
  }
  else if (((iVar3 == 0x28000) &&
           ((*(char *)(param_1 + 0x264) != '\0' || (iVar3 = FUN_0003f7cc(param_1), iVar3 == 0)))) &&
          (param_2 < *(ushort *)(param_1 + 0x268))) {
    uVar1 = (**(code **)(iVar4 + 0x10))
                      ((int)*(char *)(*(int *)(param_1 + 0x26c) + param_2) + param_2);
    *param_3 = uVar1;
    return 0;
  }
  return 0;
}
