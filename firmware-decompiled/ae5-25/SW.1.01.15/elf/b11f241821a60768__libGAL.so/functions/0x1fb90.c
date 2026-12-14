// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoHAL_Call、FUN_0001b214、FUN_0001b268、gcoOS_FreeContiguous、FUN_00027fcc，操作全局量 DAT_00055530、LAB_0001fbca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fb90
// 地址：0x1fb90
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001fb90(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;

  DAT_00055530 = DAT_00055530 + 1;
  if (param_3 == 0) {
    iVar1 = 0;
    goto LAB_0001fbca;
  }
  iVar1 = 0;
  if (*(int *)(param_3 + 0x30) == 0) goto LAB_0001fbca;
  if (*(int *)(param_3 + 0xc) == 0 && *(int *)(param_3 + 8) == 0) {
    iVar1 = *param_2;
    if (iVar1 == 1) {
      iVar1 = gcoHAL_Call();
      goto joined_r0x0001fc0a;
    }
    if (iVar1 == 2) {
LAB_0001fc22:
      iVar1 = FUN_0001b214(*(undefined4 *)(param_3 + 0x28),6);
      if (iVar1 < 0) goto LAB_0001fc0c;
      iVar1 = FUN_0001b268(*(undefined4 *)(param_3 + 0x28));
      goto joined_r0x0001fc0a;
    }
    if (iVar1 == 0) {
      iVar1 = gcoOS_FreeContiguous
                        (0,*(undefined4 *)(param_3 + 0x28),*(int *)(param_3 + 0x30),
                         *(undefined4 *)(param_3 + 0x38));
      goto joined_r0x0001fc0a;
    }
LAB_0001fbc0:
    iVar1 = 0;
  }
  else {
    iVar1 = *param_2;
    if (iVar1 != 1) {
      if (iVar1 == 2) goto LAB_0001fc22;
      if (iVar1 != 0) goto LAB_0001fbc0;
    }
    iVar1 = FUN_00027fcc();
joined_r0x0001fc0a:
    if (iVar1 < 0) {
LAB_0001fc0c:
      gcoOS_DebugStatus2Name(iVar1);
      DAT_00055530 = DAT_00055530 + 1;
      return iVar1;
    }
  }
  *(undefined8 *)(param_3 + 0x30) = 0;
LAB_0001fbca:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055530 = DAT_00055530 + 1;
  return 0;
}
