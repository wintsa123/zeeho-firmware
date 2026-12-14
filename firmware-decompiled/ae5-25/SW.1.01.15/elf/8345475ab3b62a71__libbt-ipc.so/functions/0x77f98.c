// 功能：初始化 HID 解析器上下文：清零状态，保存描述符指针/长度、报告类型和 ID 等参数，并调用 FUN_00077d98 预扫描。
// 名称：btstack_hid_parser_init
// 地址：0x77f98
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void btstack_hid_parser_init
               (int *param_1,int param_2,undefined2 param_3,int param_4,int param_5,
               undefined2 param_6)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;

  memset(param_1 + 1,0,0x48);
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 1) = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  *(undefined2 *)(param_1 + 4) = param_6;
  if (param_1[5] == 0) {
    uVar5 = *(ushort *)(param_1 + 9);
    do {
      uVar6 = (uint)uVar5;
      if (*(ushort *)(param_1 + 1) <= uVar6) goto LAB_00077f30;
      btstack_hid_parse_descriptor_item
                (param_1 + 6,*param_1 + uVar6,*(ushort *)(param_1 + 1) - uVar6 & 0xffff,uVar6,
                 param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_lr);
      if (*(char *)((int)param_1 + 0x1e) == '\0') {
        cVar1 = *(char *)((int)param_1 + 0x1f);
        if (cVar1 == '\t') {
          bVar2 = param_1[2] == 2;
LAB_00077eec:
          if (bVar2) {
            if (((char)param_1[0x12] != '\0') && (*(char *)((int)param_1 + 0x37) == '\0')) {
              if (*(char *)param_1[3] != (char)param_1[0x12]) goto LAB_00077ecc;
              *(short *)((int)param_1 + 0x26) = *(short *)((int)param_1 + 0x26) + 8;
            }
            *(undefined1 *)((int)param_1 + 0x37) = 1;
            if (param_1[6] << 0x1f < 0) {
              *(ushort *)((int)param_1 + 0x26) =
                   (ushort)*(byte *)((int)param_1 + 0x46) * (ushort)*(byte *)((int)param_1 + 0x47) +
                   *(short *)((int)param_1 + 0x26);
            }
            else if (*(char *)((int)param_1 + 0x47) != '\0') {
              *(char *)((int)param_1 + 0x36) = *(char *)((int)param_1 + 0x47);
              goto LAB_00077f20;
            }
          }
        }
        else {
          if (cVar1 == '\v') {
            bVar2 = param_1[2] == 3;
            goto LAB_00077eec;
          }
          if (cVar1 == '\b') {
            bVar2 = param_1[2] == 1;
            goto LAB_00077eec;
          }
        }
LAB_00077ecc:
        if (*(char *)((int)param_1 + 0x36) != '\0') goto LAB_00077f20;
        sVar4 = (short)param_1[9];
        sVar3 = (short)param_1[7];
        *(short *)(param_1 + 10) = sVar4;
        *(short *)((int)param_1 + 0x2a) = (short)param_1[0x11];
      }
      else {
        if (*(char *)((int)param_1 + 0x1e) == '\x01') {
          switch(*(undefined1 *)((int)param_1 + 0x1f)) {
          case 0:
            *(short *)(param_1 + 0x11) = (short)param_1[6];
            break;
          case 1:
            param_1[0xf] = param_1[6];
            break;
          case 2:
            param_1[0x10] = param_1[6];
            break;
          case 7:
            *(char *)((int)param_1 + 0x46) = (char)param_1[6];
            break;
          case 8:
            if (*(char *)((int)param_1 + 0x37) == '\0') {
              uVar6 = param_1[6];
            }
            else {
              uVar6 = param_1[6];
              if (*(byte *)(param_1 + 0x12) != uVar6) {
                *(undefined1 *)((int)param_1 + 0x37) = 0;
              }
            }
            *(char *)(param_1 + 0x12) = (char)uVar6;
            break;
          case 9:
            *(char *)((int)param_1 + 0x47) = (char)param_1[6];
          }
        }
        if (*(char *)((int)param_1 + 0x36) != '\0') {
LAB_00077f20:
          FUN_00077d98(param_1);
          if ((short)param_1[0xd] != 0) {
            param_1[5] = 1;
            return;
          }
LAB_00077f30:
          param_1[5] = 2;
          return;
        }
        sVar3 = (short)param_1[7];
        sVar4 = (short)param_1[9];
      }
      uVar5 = sVar4 + sVar3;
      *(ushort *)(param_1 + 9) = uVar5;
    } while (param_1[5] == 0);
  }
  return;
}
