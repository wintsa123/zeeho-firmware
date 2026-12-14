// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0001134c、printf，使用字符串 "%s :Read ROM version %02x "，并访问全局量 DAT_000241e0，根据条件分支处理。
// 名称：FUN_00011970
// 地址：0x11970
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00011970(int param_1)

{
  ushort uVar1;
  uint local_14;

  FUN_0001134c(param_1,2);
  uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 1);
  FUN_0001134c(param_1,3);
  if (**(byte **)(param_1 + 8) == 0) {
    if (uVar1 == DAT_000241e0) {
      DAT_000241e2 = 1;
      if (uVar1 == 0xfc6d) {
        DAT_0002419f = *(byte *)(*(int *)(param_1 + 8) + 1);
        printf("%s :Read ROM version %02x\n","Feasycom",(uint)DAT_0002419f);
      }
      else {
        if (0xfc6d < uVar1) {
          DAT_000241e2 = 1;
          return;
        }
        if (uVar1 == 0xfc61) {
          DAT_000241a0 = *(byte *)(*(int *)(param_1 + 8) + 1) & 0xf;
          printf("%s :Read chip type %02x\n","Feasycom",(uint)DAT_000241a0);
          for (local_14 = 0; local_14 < *(uint *)(param_1 + 4); local_14 = local_14 + 1) {
            printf("%s :%02x \n","Feasycom",(uint)*(byte *)(local_14 + *(int *)(param_1 + 8)));
          }
        }
        else {
          if (0xfc61 < uVar1) {
            DAT_000241e2 = 1;
            return;
          }
          if (uVar1 == 0xfc17) {
            printf("%s :Received cc of vendor change baud\n","Feasycom");
          }
          else {
            if (0xfc17 < uVar1) {
              DAT_000241e2 = 1;
              return;
            }
            if (uVar1 == 0x1001) {
              DAT_0002419e = *(undefined1 *)(*(int *)(param_1 + 8) + 1);
              DAT_0002419c = CONCAT11(*(undefined1 *)(*(int *)(param_1 + 8) + 3),
                                      *(undefined1 *)(*(int *)(param_1 + 8) + 2));
              DAT_00024112 = CONCAT11(*(undefined1 *)(*(int *)(param_1 + 8) + 8),
                                      *(undefined1 *)(*(int *)(param_1 + 8) + 7));
              DAT_0002419a = DAT_00024112;
            }
            else {
              if (uVar1 != 0x1009) {
                DAT_000241e2 = 1;
                return;
              }
              DAT_00024111 = *(undefined1 *)(*(int *)(param_1 + 8) + 6);
              DAT_00024110 = *(undefined1 *)(*(int *)(param_1 + 8) + 5);
              DAT_0002410f = *(undefined1 *)(*(int *)(param_1 + 8) + 4);
              DAT_0002410e = *(undefined1 *)(*(int *)(param_1 + 8) + 3);
              DAT_0002410d = *(undefined1 *)(*(int *)(param_1 + 8) + 2);
              DAT_0002410c = *(undefined1 *)(*(int *)(param_1 + 8) + 1);
            }
          }
        }
      }
      DAT_00024198 = DAT_00024198 + 1;
    }
    else {
      printf("%s ERROR: %s: Received unexpected cc for cmd %04x, %04x of cc\n","Feasycom",
             "h5_init_hci_cc",(uint)DAT_000241e0,(uint)uVar1);
    }
  }
  else {
    printf("%s ERROR: status is %u for cmd %04x\n","Feasycom",(uint)**(byte **)(param_1 + 8),
           (uint)uVar1);
  }
  return;
}
