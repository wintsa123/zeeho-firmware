// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、message、memcmp、FUN_000257a0、free，使用字符串 "TDLS: TPK send dest=%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB_0003e452_1，根据条件分支处理。
// 名称：FUN_0003e0e4
// 地址：0x3e0e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0003e0e4(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4,ushort param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  uVar5 = (uint)param_5;
  uVar3 = param_4;
  uVar8 = uVar5;
  uVar9 = param_6;
  uVar10 = param_7;
  uVar11 = param_9;
  FUN_000204c8(2,
               "TDLS: TPK send dest=%02x:%02x:%02x:%02x:%02x:%02x action_code=%u dialog_token=%u status_code=%u peer_capab=%u initiator=%d msg_len=%u"
               ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_3,param_4,uVar5,
               param_6,param_7,param_9);
  pcVar4 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x16];
  if ((pcVar4 == (code *)0x0) ||
     (uVar7 = param_9,
     iVar2 = (*pcVar4)(**(undefined4 **)(param_1 + 0x3e4),param_2,param_3,param_4,uVar5,param_6,
                       param_7,param_8,param_9), iVar2 != 0)) {
    FUN_000204c8(3,"TDLS: Failed to send message (action_code=%u)",param_3);
  }
  else {
    if (param_3 - 2 < 2) {
      return 0;
    }
    if ((param_3 & 0xfb) == 10) {
      return 0;
    }
    piVar6 = *(int **)(param_1 + 0x4c4);
    while( true ) {
      if (piVar6 == (int *)0x0) {
        FUN_000204c8(3,"TDLS: No matching entry found for retry %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),uVar7,uVar3,
                     uVar8,uVar9,uVar10,uVar11);
        return 0;
      }
      iVar2 = memcmp(piVar6 + 3,param_2,6);
      if (iVar2 == 0) break;
      piVar6 = (int *)*piVar6;
    }
    FUN_000257a0(&LAB_0003e452_1,param_1,piVar6);
    if (param_3 == 1) {
      piVar6[0x50] = 10;
      uVar3 = 500;
    }
    else {
      piVar6[0x50] = 3;
      uVar3 = 5000;
    }
    piVar6[0x51] = uVar3;
    piVar6[0x4e] = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    piVar6[0x53] = param_6;
    piVar6[0x54] = param_9;
    *(char *)(piVar6 + 0x52) = (char)param_3;
    *(undefined2 *)(piVar6 + 0x4f) = uVar1;
    *(char *)((int)piVar6 + 0x149) = (char)param_4;
    *(ushort *)((int)piVar6 + 0x14a) = param_5;
    free((void *)piVar6[0x55]);
    iVar2 = FUN_00025314(param_8,param_9);
    piVar6[0x55] = iVar2;
    if (iVar2 != 0) {
      FUN_000204c8(2,"TDLS: Retry timeout registered (action_code=%u)",param_3);
      iVar2 = piVar6[0x51];
      FUN_000ec26c(iVar2,1000);
      FUN_000256e6(iVar2 / 1000,extraout_r1 * 1000,&LAB_0003e452_1,param_1,piVar6);
      return 0;
    }
  }
  return 0xffffffff;
}
