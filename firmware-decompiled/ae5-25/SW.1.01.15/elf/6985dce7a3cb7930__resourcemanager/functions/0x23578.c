// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_0001aaac、FUN_0002354c、FUN_0001ab9c、FUN_000226ee，使用字符串 "SmHandler"，并访问全局量 LAB_00023654，根据条件分支处理。
// 名称：FUN_00023578
// 地址：0x23578
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023578(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *local_a0;
  undefined1 auStack_9c [4];
  int local_98;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [52];
  undefined1 auStack_5c [56];

  FUN_000226a0(auStack_90,"SmHandler","processMsg",1);
  local_a0 = *(undefined4 **)(*(int *)(param_2 + 0x74) + *(int *)(param_2 + 0x80) * 8);
  FUN_0001aaac(auStack_9c,*(int *)(param_2 + 0x74) + *(int *)(param_2 + 0x80) * 8 + 4);
  FUN_000226a0(auStack_5c,"SmHandler","isQuit",1);
  if (*param_3 == -1) {
    FUN_0002354c(&local_98,param_3 + 1,0);
    bVar2 = local_98 == *(int *)(param_2 + 0x14);
    FUN_0001ab9c(auStack_94);
  }
  else {
    bVar2 = false;
  }
  FUN_000226ee(auStack_5c);
  if (bVar2) {
    FUN_00022b68(param_2,param_2 + 0x9c);
  }
  else {
    while( true ) {
      iVar1 = (**(code **)(*(int *)*local_a0 + 0x14))((int *)*local_a0,param_3);
      if (iVar1 != 0) break;
      iVar1 = FUN_000230e0(param_2 + 0xa4,local_a0 + 2);
      if (iVar1 == param_2 + 0xa8) {
        (**(code **)(**(int **)(param_2 + 0xd8) + 0x18))(*(int **)(param_2 + 0xd8),param_3);
        *param_1 = 0;
        param_1[1] = 0;
        goto LAB_00023654;
      }
      FUN_00022c9c(&local_a0,iVar1 + 0x18);
    }
  }
  FUN_00022854(param_1,local_a0);
LAB_00023654:
  FUN_0001ab9c(auStack_9c);
  FUN_000226ee(auStack_90);
  return param_1;
}
