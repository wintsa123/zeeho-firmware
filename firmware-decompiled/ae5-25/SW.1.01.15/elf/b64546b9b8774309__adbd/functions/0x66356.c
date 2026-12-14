// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0008c6c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00066356
// 地址：0x66356
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_00066356(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  int local_34;
  int local_18;
  uint local_14;

  local_14 = 0xffffffff;
  local_18 = 0;
  iVar1 = FUN_0008f194(param_1,param_2);
  if (iVar1 == 0) {
    pcVar4 = *(code **)(*param_1 + 0x80);
    pcVar5 = *(code **)(*param_1 + 0x84);
    local_34 = param_3;
    if (*(int *)(param_2 + 0x40) != 0) {
      if (param_3 == 0) {
        local_34 = FUN_0005f732();
        local_18 = local_34;
        if (local_34 == 0) {
          return 0xffffffff;
        }
      }
      FUN_0005f7c8(local_34);
      uVar2 = FUN_0005f884(local_34);
      iVar1 = FUN_0005f884(local_34);
      if (((((iVar1 != 0) && (iVar3 = FUN_0008c6c2(iVar1,param_2 + 4,param_1 + 0x1d), iVar3 != 0))
           && (iVar3 = (*pcVar4)(param_1,iVar1,iVar1,param_2 + 4,local_34), iVar3 != 0)) &&
          ((iVar3 = FUN_0008c6c2(iVar1,iVar1,param_2 + 0x18), iVar3 != 0 &&
           (iVar3 = (*pcVar4)(param_1,iVar1,iVar1,param_2 + 4,local_34), iVar3 != 0)))) &&
         ((iVar3 = FUN_0008c6c2(iVar1,iVar1,param_1 + 0x22), iVar3 != 0 &&
          ((iVar3 = (*pcVar5)(param_1,uVar2,param_2 + 0x18,local_34), iVar3 != 0 &&
           (iVar3 = FUN_0008c6c2(iVar1,iVar1,uVar2), iVar3 != 0)))))) {
        local_14 = (uint)(*(int *)(iVar1 + 4) == 0);
      }
    }
    if (local_34 != 0) {
      FUN_0005f82e(local_34);
    }
    if (local_18 != 0) {
      FUN_0005f798(local_18);
    }
  }
  else {
    local_14 = 1;
  }
  return local_14;
}
