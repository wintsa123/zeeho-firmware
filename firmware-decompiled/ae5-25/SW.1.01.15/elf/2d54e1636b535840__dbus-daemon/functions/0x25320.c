// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024e68、FUN_0002526c、FUN_00030d9c、FUN_00024518、thunk_FUN_000307cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025320
// 地址：0x25320
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00025320(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint uStack_50;
  uint local_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [36];

  local_5c = *param_3;
  local_58 = param_3[1];
  local_54 = param_3[2];
  uStack_50 = param_3[3];
  uVar3 = *(undefined4 *)(param_1 + 4);
  local_4c = param_3[4];
  uStack_48 = param_3[5];
  uStack_44 = param_3[6];
  FUN_00024e68(auStack_40,local_5c & 0xff,local_58,local_54,param_1,uVar3);
  local_60 = 0;
  iVar1 = FUN_0002526c(auStack_40,&local_5c,param_2,*(int *)(param_1 + 0x10),
                       *(int *)(param_1 + 4) - *(int *)(param_1 + 0x10),&local_60);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_00030d9c(param_1,*(int *)(param_1 + 0x10),
                           *(int *)(param_1 + 4) - *(int *)(param_1 + 0x10),
                           *(undefined4 *)(param_2 + 0xc),*(int *)(param_2 + 0x10),
                           local_4c - *(int *)(param_2 + 0x10)), iVar1 != 0)) {
    FUN_00024518(&local_60,param_2);
    return 1;
  }
  thunk_FUN_000307cc(param_1,uVar3);
  iVar1 = FUN_0002fb48(&local_60);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 == local_60) break;
    FUN_000305a8(*(undefined4 *)(iVar1 + 8));
    FUN_0002f9b4(iVar1);
    iVar1 = iVar2;
  }
  FUN_000305a8(*(undefined4 *)(iVar1 + 8));
  FUN_0002f9b4(iVar1);
  return 0;
}
