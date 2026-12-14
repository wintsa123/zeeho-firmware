// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_000337a0、FUN_0006e758、FUN_0006e924、FUN_00039510，使用字符串 "IEEE 802.1X state machine allocation failed"，并访问全局量 DAT_00096680，根据条件分支处理。
// 名称：FUN_00039d08
// 地址：0x39d08
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00039d08(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,char *param_7,char *param_8)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *puStack_30;
  undefined4 local_2c;

  if (param_1 != (undefined4 *)0x0) {
    iVar2 = FUN_000342d6(0x128);
    if (iVar2 == 0) {
      FUN_000337a0(2,"IEEE 802.1X state machine allocation failed");
      return 0;
    }
    *(undefined4 *)(iVar2 + 0xe8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xd8) = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *(undefined4 *)(iVar2 + 0xe0) = param_3;
    *(undefined4 **)(iVar2 + 0x114) = param_1;
    *(undefined2 *)(iVar2 + 0xdc) = uVar1;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x84) = 0;
    *(undefined4 *)(iVar2 + 0x118) = param_6;
    *(undefined4 *)(iVar2 + 0x34) = 0x3c;
    *(undefined4 *)(iVar2 + 0x38) = 2;
    *(undefined4 *)(iVar2 + 0x68) = 6;
    *(undefined4 *)(iVar2 + 0x6c) = 0x1e;
    iVar6 = param_1[1];
    *(undefined4 *)(iVar2 + 0x1c) = 2;
    *(int *)(iVar2 + 0x88) = iVar6;
    *(bool *)(iVar2 + 0x8c) = 0 < iVar6;
    iVar6 = param_1[2];
    local_34 = param_5;
    *(undefined4 *)(iVar2 + 0x90) = 0;
    *(undefined4 *)(iVar2 + 0x94) = 0;
    *(undefined4 *)(iVar2 + 0x9c) = 1;
    *(bool *)(iVar2 + 0x20) = iVar6 == 0;
    *(undefined1 *)(iVar2 + 0x1b) = 0;
    local_2c = 0;
    local_38 = param_4;
    puStack_30 = param_2;
    iVar6 = FUN_0006e758(iVar2,&DAT_00096680,*param_1,&local_38);
    *(int *)(iVar2 + 0x10c) = iVar6;
    if (iVar6 != 0) {
      uVar3 = FUN_0006e924();
      *(undefined1 *)(iVar2 + 0x110) = 1;
      *(undefined1 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0xe4) = uVar3;
      FUN_00039510(iVar2);
      *(undefined1 *)(iVar2 + 0x18) = 0;
      FUN_00039510(iVar2);
      *(undefined1 *)(iVar2 + 0x110) = 0;
      FUN_00032538(&LAB_00039e60_1,0,iVar2);
      FUN_0003247e(1,0,&LAB_00039e60_1,0,iVar2);
      if (param_7 != (char *)0x0) {
        pcVar4 = strdup(param_7);
        *(char **)(iVar2 + 0xf4) = pcVar4;
        if (pcVar4 != (char *)0x0) {
          sVar5 = strlen(param_7);
          *(size_t *)(iVar2 + 0xf8) = sVar5;
        }
      }
      if (param_8 != (char *)0x0) {
        sVar5 = strlen(param_8);
        uVar3 = FUN_00033e54(param_8,sVar5);
        *(undefined4 *)(iVar2 + 0x108) = uVar3;
      }
      iVar6 = thunk_FUN_00034118(iVar2 + 0x120,8);
      if (iVar6 < 0) {
        FUN_000394ac(iVar2);
        return 0;
      }
      return iVar2;
    }
    FUN_000394ac(iVar2);
  }
  return 0;
}
