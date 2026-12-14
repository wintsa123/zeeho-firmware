// 功能：NCM ep0 控制请求处理：解析 GET_INTERFACE/SET_INTERFACE、GET_NTB_PARAMETERS、SET/GET_NTB_INPUT_SIZE 等 NCM 类请求，更新 alternate setting、NTB 输入大小等状态并返回。
// 名称：ncm_setup
// 地址：0xc05dbed8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ncm_setup(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;

  uVar5 = (*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8);
  uVar2 = param_2[2];
  uVar1 = param_2[1];
  piVar8 = *(int **)(*(int *)(param_1 + 0x18) + 0x1c);
  uVar9 = (uint)param_2[3];
  uVar6 = (undefined1)*param_2;
  puVar7 = (undefined4 *)piVar8[1];
  uVar3 = *(undefined1 *)((int)param_2 + 1);
  if (uVar5 < 0xa18a) {
    uVar10 = uVar9;
    if (uVar5 < 0xa180) {
      if (uVar5 == 0x2186) {
        if ((uVar1 == 0 && uVar9 == 4) && (*(byte *)(param_1 + 0xa0) == uVar2)) {
          uVar10 = 4;
          puVar7[8] = param_1;
          puVar7[1] = 4;
          puVar7[7] = 0xc05dc201;
          goto LAB_c05dc050;
        }
      }
      else if (uVar5 == 0x218a) {
        if ((uVar9 == 0) && (*(byte *)(param_1 + 0xa0) == uVar2)) {
          if (uVar1 == 0) {
            *(undefined1 *)(param_1 + 200) = 0;
            dev_printk(&DAT_c0753818,*piVar8 + 0x38,"non-CRC mode selected\n");
            uVar5 = 0;
          }
          else {
            if (uVar1 != 1) goto switchD_c05dbf72_caseD_a181;
            *(undefined1 *)(param_1 + 200) = 1;
            dev_printk(&DAT_c0753818,*piVar8 + 0x38,"CRC mode selected\n");
            uVar5 = 0x1000000;
          }
          *(uint *)(param_1 + 0xcc) = *(uint *)(*(int *)(param_1 + 0xc4) + 4) | uVar5;
          uVar10 = 0;
          goto LAB_c05dc050;
        }
      }
      else if (((uVar5 == 0x2184) && (uVar9 == 0)) && (*(byte *)(param_1 + 0xa0) == uVar2)) {
        if (uVar1 == 0) {
          *(undefined **)(param_1 + 0xc4) = &DAT_c06f252c;
          dev_printk(&DAT_c0753818,*piVar8 + 0x38,"NCM16 selected\n");
          uVar10 = 0;
        }
        else {
          if (uVar1 != 1) goto switchD_c05dbf72_caseD_a181;
          *(undefined **)(param_1 + 0xc4) = &DAT_c06f255c;
          dev_printk(&DAT_c0753818,*piVar8 + 0x38,"NCM32 selected\n");
        }
        goto LAB_c05dc050;
      }
    }
    else {
      switch(uVar5) {
      case 0xa180:
        printk(&DAT_c0778374,*(undefined1 *)(param_1 + 0xa0),uVar5 - 0xa180,uVar6);
        if (((uVar9 != 0) && (uVar1 == 0)) && (*(byte *)(param_1 + 0xa0) == uVar2)) {
          if (0x1b < uVar9) {
            uVar10 = 0x1c;
          }
          mmiocpy((void *)*puVar7,&DAT_c082a7a8,uVar10);
          dev_printk(&DAT_c0753818,*piVar8 + 0x38,"Host asked NTB parameters\n");
LAB_c05dc050:
          dev_printk(&DAT_c0753818,*piVar8 + 0x38,"ncm req%02x.%02x v%04x i%04x l%d\n",
                     (char)*param_2,*(undefined1 *)((int)param_2 + 1),uVar1,uVar2,uVar9);
          puVar7[1] = uVar10;
          *(byte *)((int)puVar7 + 0x1a) = *(byte *)((int)puVar7 + 0x1a) & 0xfd;
          iVar4 = usb_ep_queue(*(undefined4 *)(*piVar8 + 0x18),puVar7,0x2080020);
          if (iVar4 < 0) {
            dev_err(*piVar8 + 0x38,"ncm req %02x.%02x response err %d\n",(char)*param_2,
                    *(undefined1 *)((int)param_2 + 1),iVar4);
            return iVar4;
          }
          return iVar4;
        }
        uVar6 = (undefined1)*param_2;
        uVar3 = *(undefined1 *)((int)param_2 + 1);
        break;
      case 0xa183:
        if ((1 < uVar9 && uVar1 == 0) && (*(byte *)(param_1 + 0xa0) == uVar2)) {
          uVar10 = 2;
          *(ushort *)*puVar7 = (ushort)(*(undefined **)(param_1 + 0xc4) != &DAT_c06f252c);
          dev_printk(&DAT_c0753818,*piVar8 + 0x38,"Host asked NTB FORMAT, sending %d\n");
          goto LAB_c05dc050;
        }
        break;
      case 0xa185:
        if ((3 < uVar9 && uVar1 == 0) && (*(byte *)(param_1 + 0xa0) == uVar2)) {
          uVar10 = 4;
          *(undefined4 *)*puVar7 = *(undefined4 *)(param_1 + 0x88);
          dev_printk(&DAT_c0753818,*piVar8 + 0x38,"Host asked INPUT SIZE, sending %d\n",
                     *(undefined4 *)(param_1 + 0x88));
          goto LAB_c05dc050;
        }
        break;
      case 0xa189:
        if ((1 < uVar9 && uVar1 == 0) && (*(byte *)(param_1 + 0xa0) == uVar2)) {
          uVar10 = 2;
          *(ushort *)*puVar7 = (ushort)*(byte *)(param_1 + 200);
          dev_printk(&DAT_c0753818,*piVar8 + 0x38,"Host asked CRC MODE, sending %d\n");
          goto LAB_c05dc050;
        }
      }
    }
  }
switchD_c05dbf72_caseD_a181:
  dev_printk(&DAT_c0753818,*piVar8 + 0x38,"invalid control req%02x.%02x v%04x i%04x l%d\n",uVar6,
             uVar3,uVar1,uVar2,uVar9);
  return -0x5f;
}
