// 功能：解析 HID 全局项：处理 Usage Page/Logical Min-Max/Physical Min-Max/Report Size/ID/Count/Push/Pop 等标签，更新解析器全局状态并校验取值。
// 名称：hid_parser_global
// 地址：0xc0606d24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_parser_global(uint *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;

  switch(*(undefined1 *)(param_2 + 6)) {
  case 0:
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 == '\x02') {
      uVar2 = (uint)*(ushort *)(param_2 + 8);
    }
    else if (cVar1 == '\x04') {
      uVar2 = *(uint *)(param_2 + 8);
    }
    else if (cVar1 == '\x01') {
      uVar2 = (uint)*(byte *)(param_2 + 8);
    }
    else {
      uVar2 = 0;
    }
    *param_1 = uVar2;
    return 0;
  case 1:
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 == '\x02') {
      uVar2 = (uint)*(short *)(param_2 + 8);
    }
    else if (cVar1 == '\x04') {
      uVar2 = *(uint *)(param_2 + 8);
    }
    else if (cVar1 == '\x01') {
      uVar2 = (uint)*(char *)(param_2 + 8);
    }
    else {
      uVar2 = 0;
    }
    param_1[1] = uVar2;
    return 0;
  case 2:
    cVar1 = *(char *)(param_2 + 4);
    if ((int)param_1[1] < 0) {
      if (cVar1 == '\x02') {
        uVar2 = (uint)*(short *)(param_2 + 8);
        goto LAB_c0606df0;
      }
      if (cVar1 == '\x04') goto LAB_c0606f78;
      if (cVar1 == '\x01') {
        uVar2 = (uint)*(char *)(param_2 + 8);
        goto LAB_c0606df0;
      }
    }
    else {
      if (cVar1 == '\x02') {
        uVar2 = (uint)*(ushort *)(param_2 + 8);
        goto LAB_c0606df0;
      }
      if (cVar1 == '\x04') {
LAB_c0606f78:
        uVar2 = *(uint *)(param_2 + 8);
        goto LAB_c0606df0;
      }
      if (cVar1 == '\x01') {
        uVar2 = (uint)*(byte *)(param_2 + 8);
        goto LAB_c0606df0;
      }
    }
    uVar2 = 0;
LAB_c0606df0:
    param_1[2] = uVar2;
    return 0;
  case 3:
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 == '\x02') {
      uVar2 = (uint)*(short *)(param_2 + 8);
    }
    else if (cVar1 == '\x04') {
      uVar2 = *(uint *)(param_2 + 8);
    }
    else if (cVar1 == '\x01') {
      uVar2 = (uint)*(char *)(param_2 + 8);
    }
    else {
      uVar2 = 0;
    }
    param_1[3] = uVar2;
    return 0;
  case 4:
    cVar1 = *(char *)(param_2 + 4);
    if ((int)param_1[3] < 0) {
      if (cVar1 == '\x02') {
        uVar2 = (uint)*(short *)(param_2 + 8);
        goto LAB_c0606e36;
      }
      if (cVar1 == '\x04') goto LAB_c0606f98;
      if (cVar1 == '\x01') {
        uVar2 = (uint)*(char *)(param_2 + 8);
        goto LAB_c0606e36;
      }
    }
    else {
      if (cVar1 == '\x02') {
        uVar2 = (uint)*(ushort *)(param_2 + 8);
        goto LAB_c0606e36;
      }
      if (cVar1 == '\x04') {
LAB_c0606f98:
        uVar2 = *(uint *)(param_2 + 8);
        goto LAB_c0606e36;
      }
      if (cVar1 == '\x01') {
        uVar2 = (uint)*(byte *)(param_2 + 8);
        goto LAB_c0606e36;
      }
    }
    uVar2 = 0;
LAB_c0606e36:
    param_1[4] = uVar2;
    return 0;
  case 5:
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 == '\x02') {
      uVar3 = (uint)*(short *)(param_2 + 8);
      uVar2 = uVar3 & 0xfffffff0;
    }
    else if (cVar1 == '\x04') {
      uVar3 = *(uint *)(param_2 + 8);
      uVar2 = uVar3 & 0xfffffff0;
    }
    else {
      if (cVar1 != '\x01') {
        uVar3 = 0;
        goto LAB_c0606e5c;
      }
      uVar3 = (uint)*(char *)(param_2 + 8);
      uVar2 = uVar3 & 0xfffffff0;
    }
    if ((uVar2 == 0) && ((int)(uVar3 << 0x1c) < 0)) {
      uVar3 = uVar3 | 0xfffffff0;
    }
LAB_c0606e5c:
    param_1[5] = uVar3;
    return 0;
  case 6:
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 == '\x02') {
      uVar2 = (uint)*(ushort *)(param_2 + 8);
    }
    else if (cVar1 == '\x04') {
      uVar2 = *(uint *)(param_2 + 8);
    }
    else if (cVar1 == '\x01') {
      uVar2 = (uint)*(byte *)(param_2 + 8);
    }
    else {
      uVar2 = 0;
    }
    param_1[6] = uVar2;
    return 0;
  case 7:
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 == '\x02') {
      uVar2 = (uint)*(ushort *)(param_2 + 8);
    }
    else if (cVar1 == '\x04') {
      uVar2 = *(uint *)(param_2 + 8);
    }
    else {
      if (cVar1 != '\x01') {
        param_1[8] = 0;
        return 0;
      }
      uVar2 = (uint)*(byte *)(param_2 + 8);
    }
    param_1[8] = uVar2;
    if (0x80 < uVar2) {
      dev_err(param_1[0x6c3c] + 0xc88,"invalid report_size %d\n");
      return 0xffffffff;
    }
    break;
  case 8:
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 == '\x02') {
      uVar3 = (uint)*(ushort *)(param_2 + 8);
      uVar2 = uVar3 - 1;
    }
    else if (cVar1 == '\x04') {
      uVar3 = *(uint *)(param_2 + 8);
      uVar2 = uVar3 - 1;
    }
    else {
      if (cVar1 != '\x01') {
        param_1[7] = 0;
        goto LAB_c0606eb2;
      }
      uVar3 = (uint)*(byte *)(param_2 + 8);
      uVar2 = uVar3 - 1;
    }
    param_1[7] = uVar3;
    if (0xfe < uVar2) {
LAB_c0606eb2:
      dev_err(param_1[0x6c3c] + 0xc88,"report_id %u is invalid\n");
      return 0xffffffff;
    }
    break;
  case 9:
    cVar1 = *(char *)(param_2 + 4);
    if (cVar1 == '\x02') {
      uVar2 = (uint)*(ushort *)(param_2 + 8);
    }
    else {
      if (cVar1 != '\x04') {
        if (cVar1 == '\x01') {
          param_1[9] = (uint)*(byte *)(param_2 + 8);
        }
        else {
          param_1[9] = 0;
        }
        return 0;
      }
      uVar2 = *(uint *)(param_2 + 8);
    }
    param_1[9] = uVar2;
    if (0x3000 < uVar2) {
      dev_err(param_1[0x6c3c] + 0xc88,"invalid report_count %d\n");
      return 0xffffffff;
    }
    break;
  case 10:
    uVar2 = param_1[0x32];
    if (uVar2 == 4) {
      dev_err(param_1[0x6c3c] + 0xc88,"global environment stack overflow\n");
      return 0xffffffff;
    }
    param_1[0x32] = uVar2 + 1;
    puVar5 = param_1 + uVar2 * 10 + 10;
    puVar7 = param_1;
    do {
      puVar6 = puVar7 + 4;
      uVar8 = puVar7[1];
      puVar4 = puVar5 + 4;
      uVar2 = puVar7[2];
      uVar3 = puVar7[3];
      *puVar5 = *puVar7;
      puVar5[1] = uVar8;
      puVar5[2] = uVar2;
      puVar5[3] = uVar3;
      puVar5 = puVar4;
      puVar7 = puVar6;
    } while (puVar6 != param_1 + 8);
    goto LAB_c0606d86;
  case 0xb:
    if (param_1[0x32] == 0) {
      dev_err(param_1[0x6c3c] + 0xc88,"global environment stack underflow\n");
      return 0xffffffff;
    }
    uVar2 = param_1[0x32] - 1;
    param_1[0x32] = uVar2;
    puVar5 = param_1;
    puVar7 = param_1 + uVar2 * 10 + 10;
    do {
      puVar6 = puVar7 + 4;
      uVar9 = puVar7[1];
      puVar4 = puVar5 + 4;
      uVar3 = puVar7[2];
      uVar8 = puVar7[3];
      *puVar5 = *puVar7;
      puVar5[1] = uVar9;
      puVar5[2] = uVar3;
      puVar5[3] = uVar8;
      puVar5 = puVar4;
      puVar7 = puVar6;
    } while (puVar6 != param_1 + uVar2 * 10 + 10 + 8);
LAB_c0606d86:
    uVar2 = puVar6[1];
    *puVar4 = *puVar6;
    puVar4[1] = uVar2;
    return 0;
  default:
    dev_err(param_1[0x6c3c] + 0xc88,"unknown global tag 0x%x\n");
    return 0xffffffff;
  }
  return 0;
}
