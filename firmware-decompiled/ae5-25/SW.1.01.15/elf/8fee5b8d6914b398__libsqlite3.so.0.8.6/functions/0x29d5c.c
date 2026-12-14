// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a4d0、FUN_00029ccc，操作全局量 LAB_00029dae、LAB_00029dd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029d5c
// 地址：0x29d5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00029d5c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_5c;
  int local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  local_30 = 0;
  if (param_3 == 0) {
    *param_5 = 0;
    return 0;
  }
  iVar5 = **(int **)(param_1 + 0x24);
  local_48 = FUN_0001a4d0();
  if (local_48 == 0) {
    pcVar2 = *(code **)(iVar5 + 0x14);
    local_5c = 0;
LAB_00029dae:
    iVar1 = (*pcVar2)(local_2c,&local_34,&local_30,&local_40,&uStack_3c,&local_38);
    if (iVar1 == 0) {
      if (local_38 < local_5c) {
        if (-1 < local_38) goto LAB_00029dd8;
LAB_00029e40:
        pcVar2 = *(code **)(iVar5 + 0x10);
        local_48 = 1;
        goto LAB_00029e46;
      }
      local_5c = local_38 + 1;
LAB_00029dd8:
      if ((local_34 == 0) || (local_30 < 1)) goto LAB_00029e40;
      iVar1 = FUN_00029ccc(param_1 + 0x104,param_1 + 0x108,param_4,local_38,
                           *(int *)(param_1 + 0xfc) + 4,local_34,local_30);
      if (iVar1 != 0) goto LAB_00029e6e;
      iVar4 = 1;
      while (iVar4 < *(int *)(param_1 + 0xf8)) {
        piVar3 = (int *)(iVar4 * 0x18 + *(int *)(param_1 + 0xfc));
        while (local_30 < *piVar3) {
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 6;
          if (iVar4 == *(int *)(param_1 + 0xf8)) goto LAB_00029dae;
        }
        iVar4 = iVar4 + 1;
        iVar1 = FUN_00029ccc(param_1 + 0x104,param_1 + 0x108,param_4,local_38,piVar3 + 1,local_34,
                             *piVar3);
        if (iVar1 != 0) goto LAB_00029e6e;
      }
      goto LAB_00029dae;
    }
LAB_00029e6e:
    pcVar2 = *(code **)(iVar5 + 0x10);
    if (iVar1 != 0x65) {
      local_48 = iVar1;
    }
LAB_00029e46:
    (*pcVar2)(local_2c);
    *param_5 = *param_5 + local_5c;
  }
  return local_48;
}
