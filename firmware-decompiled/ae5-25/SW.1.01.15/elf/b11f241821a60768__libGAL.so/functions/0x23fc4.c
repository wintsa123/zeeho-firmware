// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029818、FUN_0002976c、memset、gcoOS_DebugStatus2Name，操作全局量 DAT_0005553c、LAB_00024052，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023fc4
// 地址：0x23fc4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00023fc4(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  DAT_0005553c = DAT_0005553c + 1;
  if (*(int *)(param_1 + 0x7f0) != 0) {
    iVar1 = FUN_00029818(param_1,0x380c,3);
    if ((iVar1 < 0) || (iVar1 = FUN_00029818(param_1,0x3808,0x701), iVar1 < 0)) goto LAB_00024052;
    if (*(int *)(param_1 + 0x834) == 0) {
      *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 2;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x834) + *(int *)(param_1 + 0x838) * 4) = 0x48000000;
      iVar1 = *(int *)(param_1 + 0x838) + 1;
      *(int *)(param_1 + 0x838) = iVar1;
      *(undefined4 *)(*(int *)(param_1 + 0x834) + iVar1 * 4) = 0x701;
      *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 1;
    }
  }
  iVar1 = FUN_00029818(param_1,0x3800,1);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x7f0) != 0) {
      iVar1 = FUN_00029818(param_1,0x3808,0x701);
      if (iVar1 < 0) goto LAB_00024052;
      if (*(int *)(param_1 + 0x834) == 0) {
        *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 2;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x834) + *(int *)(param_1 + 0x838) * 4) = 0x48000000;
        iVar3 = *(int *)(param_1 + 0x838) + 1;
        *(int *)(param_1 + 0x838) = iVar3;
        *(undefined4 *)(*(int *)(param_1 + 0x834) + iVar3 * 4) = 0x701;
        *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 1;
      }
    }
    if (*(int *)(param_1 + 0x270) != 0) {
      local_30 = 0xfffe1000;
      uStack_2c = 0xfffe1000;
      uStack_28 = 0xfffe1000;
      uStack_24 = 0xfffe1000;
      local_20 = 0xfffe1000;
      uStack_1c = 0xfffe1000;
      uStack_18 = 0xfffe1000;
      uStack_14 = 0xfffe1000;
      iVar1 = FUN_0002976c(param_1,0x12cc0,8,&local_30);
      if (iVar1 < 0) goto LAB_00024052;
    }
    if (*(int *)(param_1 + 0x1d0) != 0) {
      pvVar2 = memset(&local_30,0,0x20);
      iVar1 = FUN_0002976c(param_1,0x1720,8,pvVar2);
    }
  }
LAB_00024052:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_0005553c = DAT_0005553c + 1;
  return iVar1;
}
