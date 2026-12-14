// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000494ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d9e4
// 地址：0x1d9e4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d9e4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;

  local_38 = 0;
  uStack_34 = 0;
  piVar3 = (int *)(param_2 + 0x10);
  do {
    piVar2 = piVar3 + 1;
    local_40 = 0;
    if (((*piVar3 != 0) && (piVar3 = *(int **)(*piVar3 + 0x10), piVar3 != (int *)0x0)) &&
       (iVar1 = (**(code **)(*piVar3 + 0x38))(piVar3,param_3,param_4,0,&local_40), iVar1 == 0)) {
      if ((local_40._4_4_ != 0 || (int)local_40 != 0) &&
         (uVar4 = FUN_000494ec((int)local_40,local_40._4_4_,local_38,uStack_34),
         (int)(uint)((int)uVar4 == 0) <= (int)((ulonglong)uVar4 >> 0x20))) {
        local_38 = (undefined4)local_40;
        uStack_34 = local_40._4_4_;
      }
    }
    piVar3 = piVar2;
  } while (piVar2 != (int *)(param_2 + 0x18));
  *param_1 = local_38;
  param_1[1] = uStack_34;
  return param_1;
}
