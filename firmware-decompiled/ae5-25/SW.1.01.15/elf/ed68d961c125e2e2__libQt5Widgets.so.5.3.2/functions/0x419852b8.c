// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41983358、FUN_41987930、FUN_41985700、FUN_41988680，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419852b8
// 地址：0x419852b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419852b8(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x5c);
  uVar1 = FUN_41983358();
  iVar5 = param_1 + ((2 < param_3) + 0x2c) * 4;
  uVar2 = FUN_41983358(param_1,param_4,param_5);
  iVar3 = FUN_41987930(iVar5,uVar1,uVar2);
  if (iVar3 != 0) {
    FUN_41985700(param_1,uVar1,uVar2);
  }
  if (param_2 == param_4) {
    *(int *)(param_6 + 0x34) = param_2;
  }
  *(undefined4 *)(param_6 + 0xc) = uVar1;
  *(undefined4 *)(param_6 + 0x10) = uVar2;
  *(byte *)(param_6 + 0x3c) =
       *(byte *)(param_6 + 0x3c) & 0xeb | (2 < param_3) << 4 |
       (*(int *)(param_6 + 0x34) == iVar4) << 2;
  FUN_41988680(iVar5,uVar1,uVar2,param_6);
  return;
}
