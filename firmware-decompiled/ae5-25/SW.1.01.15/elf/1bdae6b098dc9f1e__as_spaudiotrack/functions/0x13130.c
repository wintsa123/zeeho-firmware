// 功能：功能未能确认；检查条件 param_3 == 2。
// 名称：FUN_00013130
// 地址：0x13130
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void FUN_00013130(int param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *local_1c;

  *(undefined4 *)(param_1 + 0xd4) = *param_2;
  local_1c = param_2;
  uVar2 = FUN_000143d4(&local_1c,4,1,"tagId",1);
  if (param_3 == 2) {
    uVar3 = FUN_000143d4(&local_1c,2,1,&DAT_000151b4,0);
    *(undefined4 *)(param_1 + 0xd8) = uVar3;
    FUN_00012e7c(uVar2,2);
    return;
  }
  uVar3 = FUN_000143d4(&local_1c,4,1,&DAT_000151b4,0);
  *(undefined4 *)(param_1 + 0xd8) = uVar3;
  uVar1 = FUN_000143d4(&local_1c,2,1,&DAT_000151bc,1);
  *(undefined2 *)(param_1 + 0xdc) = uVar1;
  FUN_00012e7c(uVar2,param_3);
  return;
}
