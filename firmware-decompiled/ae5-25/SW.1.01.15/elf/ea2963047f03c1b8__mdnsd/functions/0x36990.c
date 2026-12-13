// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00036990
// 地址：0x36990
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036990(undefined4 param_1,int param_2,void *param_3,uint param_4)

{
  int iVar1;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((*(char **)(param_2 + 0x160) != (char *)0x0) && (**(char **)(param_2 + 0x160) != '\0')) {
    local_44 = *(undefined4 *)(param_2 + 4);
    uStack_40 = *(undefined4 *)(param_2 + 8);
    uStack_3c = *(undefined4 *)(param_2 + 0xc);
    local_38 = *(uint *)(param_2 + 0x10);
    local_34 = *(undefined4 *)(param_2 + 0x14);
    uStack_30 = *(undefined4 *)(param_2 + 0x18);
    uStack_2c = *(undefined4 *)(param_2 + 0x1c);
    uStack_28 = *(undefined4 *)(param_2 + 0x20);
    local_24 = *(int *)(param_2 + 0x24);
    uStack_20 = *(undefined4 *)(param_2 + 0x28);
    uStack_1c = *(undefined4 *)(param_2 + 0x2c);
    FUN_0001bdb0(*(undefined4 *)(param_2 + 0x7c));
    if (((local_38 & 0xffff) != param_4) ||
       (iVar1 = FUN_00011e38(local_24 + 4,(int)param_3 + 4,param_4), iVar1 == 0)) {
      FUN_00032614(&local_44,param_3,param_4);
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"update_callback: calling external_start_advertising_service");
      }
    }
  }
  if (param_3 == (void *)(param_2 + 0x278)) {
    return;
  }
  free(param_3);
  return;
}
