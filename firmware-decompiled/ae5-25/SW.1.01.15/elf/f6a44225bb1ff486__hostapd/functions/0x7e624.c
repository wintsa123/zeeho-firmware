// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00027d9a、FUN_000337a0、memcmp、FUN_0002c104，使用字符串 "ACKed"，并访问全局量 LAB_0007e670，根据条件分支处理。
// 名称：FUN_0007e624
// 地址：0x7e624
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00025f10) */

int FUN_0007e624(int *param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStackY_c0 [128];

  iVar5 = *param_1;
  iVar1 = FUN_00027d9a();
  if (iVar1 == 0) {
    if (1 < *(uint *)(iVar5 + 0x24)) {
      uVar4 = 0;
      do {
        param_1 = *(int **)(*(int *)(iVar5 + 0x28) + uVar4 * 4);
        iVar1 = FUN_00027d9a(param_1,param_2);
        if (iVar1 != 0) goto LAB_0007e670;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar5 + 0x24));
    }
  }
  else {
LAB_0007e670:
    if (*(int *)(iVar1 + 0x20) << 0x1e < 0) {
      if (*(int *)(iVar1 + 0x20) << 0x19 < 0) {
        pcVar2 = "ACKed";
        if (param_5 == 0) {
          pcVar2 = "did not ACK";
        }
        FUN_000337a0(2,"STA %02x:%02x:%02x:%02x:%02x:%02x %s pending activity poll",
                     *(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),
                     *(undefined1 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xb),
                     *(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd),pcVar2);
        if (param_5 != 0) {
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffffbf;
        }
      }
      if (iVar1 == 0) {
        iVar5 = -1;
      }
      else if ((param_4 < 0x20) ||
              (iVar5 = memcmp((void *)(param_3 + 0x18),auStackY_c0 + 0xa0,6), iVar5 != 0)) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        if (CONCAT11(*(undefined1 *)(param_3 + 0x1e),*(undefined1 *)(param_3 + 0x1f)) == -0x7772) {
          if (((int)(param_4 - 0x20) < 4) ||
             (FUN_000337a0(2,
                           "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x TX status - version=%d type=%d length=%d - ack=%d"
                           ,*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),
                           *(undefined1 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xb),
                           *(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd),
                           *(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21)),
             *(char *)(param_3 + 0x21) != '\x03')) {
            iVar1 = 0;
          }
          else {
            puVar3 = (undefined1 *)(param_3 + 0x20) + (param_4 - 0x20);
            if (((undefined1 *)(param_3 + 0x71) <= puVar3) &&
               ((*(char *)(param_3 + 0x24) == '\x02' || (*(char *)(param_3 + 0x24) == -2)))) {
              FUN_0002c104(param_1[0x153],*(undefined4 *)(iVar1 + 0x9c),param_5);
            }
            if ((param_5 == 0) && ((undefined1 *)(param_3 + 0x50) <= puVar3)) {
              FUN_00033bd0(param_1,iVar1 + 8,2,1,"did not Ack EAPOL-Key frame (%scast index=%d)",
                           (int)*(char *)(param_3 + 0x3f) >> 0x20 & 0x8b898,
                           *(byte *)(param_3 + 0x3f) & 0x7f);
            }
            iVar1 = 1;
          }
          return iVar1;
        }
      }
      return iVar5;
    }
  }
  return iVar1;
}
