// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a2f08、FUN_00196590、FUN_001a1ea8、FUN_00197e04、FUN_001971f0，使用字符串 "User-Agent: %s\r "，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001aa6c8
// 地址：0x1aa6c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001aa6c8(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int local_20;
  int iStack_1c;

  iVar2 = *param_1;
  FUN_001a2f08(iVar2,3);
  if ((*(uint *)(param_1[0x9c] + 0x44) & 0x10) != 0) {
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) & 0xdf;
  if (*(int *)(iVar2 + 0x998) != 0) {
    (*DAT_003624e0)(param_1[0xa5]);
    param_1[0xa5] = 0;
    iVar1 = FUN_00196590("User-Agent: %s\r\n",*(undefined4 *)(iVar2 + 0x998));
    param_1[0xa5] = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xdf0) = 0;
  *(undefined4 *)(iVar2 + 0xdf4) = 0;
  FUN_001a1ea8(&local_20);
  param_1[99] = local_20;
  param_1[100] = iStack_1c;
  if (param_1[0x69] == -1) {
    *(undefined1 *)((int)param_1 + 0x252) = 0;
    iVar2 = FUN_00197e04(param_1,param_1[0x13]);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    FUN_001a2f08(iVar2,4);
    if (((int)((uint)*(byte *)(param_1 + 0x74) << 0x1f) < 0) ||
       ((*(uint *)(param_1[0x9c] + 0x40) & 0x30) != 0)) {
      FUN_001a2f08(iVar2,5);
    }
    iVar2 = param_1[0x69];
    *(undefined1 *)((int)param_1 + 0x252) = 1;
    *param_2 = 1;
    FUN_001971f0(param_1,iVar2);
    FUN_001aa1b4(param_1);
  }
  FUN_001a1ea8(&local_20);
  param_1[99] = local_20;
  param_1[100] = iStack_1c;
  return 0;
}
