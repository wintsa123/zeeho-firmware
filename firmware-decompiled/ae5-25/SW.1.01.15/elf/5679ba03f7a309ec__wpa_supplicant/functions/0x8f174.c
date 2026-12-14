// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_000204c8、FUN_00096950、FUN_00096aaa、FUN_0008e97c，使用字符串 "IEEE 802.1X state machine allocation failed"，并访问全局量 DAT_001302f0，根据条件分支处理。
// 名称：FUN_0008f174
// 地址：0x8f174
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008f174(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,char *param_7,char *param_8)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *puStack_2c;

  if (param_1 != (undefined4 *)0x0) {
    iVar2 = FUN_000252ba(0x128);
    if (iVar2 == 0) {
      FUN_000204c8(2,"IEEE 802.1X state machine allocation failed");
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
    local_30 = param_5;
    *(undefined4 *)(iVar2 + 0x90) = 0;
    *(undefined4 *)(iVar2 + 0x94) = 0;
    *(undefined4 *)(iVar2 + 0x9c) = 1;
    *(bool *)(iVar2 + 0x20) = iVar6 == 0;
    *(undefined1 *)(iVar2 + 0x1b) = 0;
    local_34 = param_4;
    puStack_2c = param_2;
    iVar6 = FUN_00096950(iVar2,&DAT_001302f0,*param_1,&local_34);
    *(int *)(iVar2 + 0x10c) = iVar6;
    if (iVar6 != 0) {
      uVar3 = FUN_00096aaa();
      *(undefined1 *)(iVar2 + 0x110) = 1;
      *(undefined1 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0xe4) = uVar3;
      FUN_0008e97c(iVar2);
      *(undefined1 *)(iVar2 + 0x18) = 0;
      FUN_0008e97c(iVar2);
      *(undefined1 *)(iVar2 + 0x110) = 0;
      FUN_000257a0(&LAB_0008f2b0_1,0,iVar2);
      FUN_000256e6(1,0,&LAB_0008f2b0_1,0,iVar2);
      if (param_7 != (char *)0x0) {
        pcVar4 = strdup(param_7);
        *(char **)(iVar2 + 0xf4) = pcVar4;
        if (pcVar4 != (char *)0x0) {
          sVar5 = strlen(param_7);
          *(size_t *)(iVar2 + 0xf8) = sVar5;
        }
      }
      if (param_8 == (char *)0x0) {
        return iVar2;
      }
      sVar5 = strlen(param_8);
      uVar3 = FUN_00020fe8(param_8,sVar5);
      *(undefined4 *)(iVar2 + 0x108) = uVar3;
      return iVar2;
    }
    FUN_0008e918(iVar2);
  }
  return 0;
}
