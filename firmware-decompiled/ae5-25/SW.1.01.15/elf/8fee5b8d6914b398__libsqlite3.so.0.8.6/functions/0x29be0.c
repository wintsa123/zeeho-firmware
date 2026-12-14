// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029b34，操作全局量 LAB_00029c10、LAB_00029c58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029be0
// 地址：0x29be0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00029be0(int *param_1,int *param_2,uint param_3,int param_4,int param_5,int param_6,
                 uint param_7,int param_8,int *param_9)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  int *local_24 [2];

  local_24[0] = (int *)*param_1;
  uVar2 = param_3;
  iVar4 = param_4;
  if (local_24[0] == (int *)0x0) {
LAB_00029c10:
    uVar5 = FUN_00029b34(local_24,param_2,uVar2,iVar4);
    param_2 = (int *)((ulonglong)uVar5 >> 0x20);
    iVar4 = (int)uVar5;
    if (iVar4 != 0) goto LAB_00029c58;
    local_24[0][4] = param_3;
    local_24[0][5] = param_4;
    local_24[0][6] = 0xff;
    local_24[0][7] = 0;
    local_24[0][8] = 0;
    local_24[0][9] = 0;
  }
  else {
    uVar1 = local_24[0][4];
    if (local_24[0][5] != param_4 || uVar1 != param_3) {
      uVar2 = param_3 - uVar1;
      iVar4 = (param_4 - local_24[0][5]) - (uint)(param_3 < uVar1);
      param_2 = (int *)(*local_24[0] + 1);
      *local_24[0] = (int)param_2;
      goto LAB_00029c10;
    }
  }
  if (param_6 < (int)(uint)(param_5 == 0)) {
    if (param_5 != 0 || param_6 != 0) {
      iVar4 = 0;
      goto LAB_00029c58;
    }
LAB_00029c76:
    uVar2 = local_24[0][8];
    iVar4 = local_24[0][9];
  }
  else {
    if (local_24[0][7] == param_6 && local_24[0][6] == param_5) goto LAB_00029c76;
    uVar5 = FUN_00029b34(local_24,param_2,1,0);
    iVar4 = (int)uVar5;
    if ((iVar4 != 0) ||
       (iVar4 = FUN_00029b34(local_24,(int)((ulonglong)uVar5 >> 0x20),param_5,param_6), iVar4 != 0))
    goto LAB_00029c58;
    uVar2 = 0;
    iVar4 = 0;
    local_24[0][8] = 0;
    local_24[0][6] = param_5;
    local_24[0][7] = param_6;
    local_24[0][9] = 0;
    param_2 = local_24[0];
  }
  iVar4 = FUN_00029b34(local_24,param_2,(param_7 + 2) - uVar2,
                       ((param_8 + (uint)(0xfffffffd < param_7)) - iVar4) -
                       (uint)(param_7 + 2 < uVar2));
  if (iVar4 == 0) {
    local_24[0][8] = param_7;
    local_24[0][9] = param_8;
  }
LAB_00029c58:
  piVar3 = (int *)*param_1;
  *param_9 = iVar4;
  if (piVar3 != local_24[0]) {
    *param_1 = (int)local_24[0];
  }
  return piVar3 != local_24[0];
}
