// 功能：把 HID usage 事件翻译成 input_event：覆盖普通 usage 映射、电池电量、音量/静音、功能键及重复计数的特殊处理。
// 名称：hidinput_hid_event
// 地址：0xc060b4a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidinput_hid_event(int param_1,int param_2,int *param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;

  if (*(int *)(param_2 + 0x4c) == 0) {
    return;
  }
  cVar2 = *(char *)((int)param_3 + 0xe);
  if (cVar2 == '\0') {
    return;
  }
  iVar3 = (int)*(char *)((int)param_3 + 0xf);
  iVar8 = *(int *)(*(int *)(param_2 + 0x4c) + 0xc);
  if (iVar3 < (char)param_3[4]) {
    uVar1 = (uint)*(char *)((int)param_3 + 0x11);
    if (uVar1 == 0) {
      iVar3 = __divsi3((param_4 - iVar3) * 8,((char)param_3[4] + 1) - iVar3);
      uVar1 = iVar3 + 1;
    }
LAB_c060b576:
    if (uVar1 < 9) {
      iVar3 = uVar1 * 8;
      uVar7 = *(undefined4 *)(&DAT_c06f6094 + iVar3);
    }
    else {
      uVar7 = 0;
      iVar3 = 0;
    }
    input_event(iVar8,cVar2,(short)param_3[3],uVar7);
    input_event(iVar8,*(undefined1 *)((int)param_3 + 0xe),*(ushort *)(param_3 + 3) + 1,
                *(undefined4 *)((int)&DAT_c06f6098 + iVar3));
    return;
  }
  uVar1 = (uint)*(char *)((int)param_3 + 0x11);
  if (uVar1 != 0) goto LAB_c060b576;
  iVar3 = *param_3;
  if (iVar3 == 0xd003c) {
    if (param_4 == 0) {
      uVar1 = *(uint *)(param_1 + 0xdd0) & 0xfffffffe;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xdd0) | 1;
    }
    *(uint *)(param_1 + 0xdd0) = uVar1;
    return;
  }
  if (iVar3 == 0xd0032) {
    if (param_4 == 0) {
      input_event(iVar8,cVar2,(short)param_3[3]);
      input_event(iVar8,*(undefined1 *)((int)param_3 + 0xe),0x141,0);
      return;
    }
    if (*(int *)(param_1 + 0xdd0) << 0x1f < 0) {
      uVar4 = 0x141;
    }
    else {
      uVar4 = (undefined2)param_3[3];
    }
    input_event(iVar8,cVar2,uVar4,1);
    return;
  }
  if (iVar3 == 0xd0030) {
    if (-1 < *(int *)(param_1 + 0xdd0) << 0x1e) goto LAB_c060b50c;
    input_event(iVar8,1,0x14a,
                *(int *)(param_2 + 0x2c) +
                (*(int *)(param_2 + 0x30) - *(int *)(param_2 + 0x2c) >> 3) < (int)param_4);
    iVar3 = *param_3;
  }
  if (iVar3 == 0xf0083) {
    if (_DAT_c084b0a8 == 0) {
      return;
    }
    printk(&DAT_c077e65c,"drivers/hid/hid-input.c",param_4);
    return;
  }
  if (iVar3 == 0xf007f) {
    if (_DAT_c084b0a8 == 0) {
      return;
    }
    printk(&DAT_c077e678,"drivers/hid/hid-input.c");
    return;
  }
LAB_c060b50c:
  if ((param_3[3] & 0xffffffU) != 0x10000) {
    cVar2 = *(char *)((int)param_3 + 0xe);
    uVar1 = *(uint *)(param_2 + 0x14);
    if (((cVar2 == '\x03') && ((int)(uVar1 << 0x1d) < 0)) && ((short)param_3[3] == 0x20)) {
      iVar3 = (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f);
      if ((int)param_4 < 1) {
        uVar7 = 0x72;
      }
      else {
        uVar7 = 0x73;
      }
      if (0 < iVar3) {
        iVar6 = 0;
        do {
          input_event(iVar8,1,uVar7);
          iVar6 = iVar6 + 1;
          input_event(iVar8,0,0);
          input_event(iVar8,1,uVar7,0);
          input_event(iVar8,0,0);
        } while (iVar3 != iVar6);
      }
    }
    else {
      if ((int)(uVar1 << 0x1e) < 0) {
        uVar5 = *(uint *)(param_2 + 0x2c);
        uVar9 = *(uint *)(param_2 + 0x30);
        if ((int)uVar5 < (int)uVar9) {
          if (((uVar1 & 0x40) != 0) && ((int)uVar9 < (int)param_4 || (int)param_4 < (int)uVar5)) {
            if (_DAT_c084b0a8 == 0) {
              return;
            }
            printk(&DAT_c077e690,"drivers/hid/hid-input.c",param_4);
            return;
          }
          if ((int)uVar5 < (int)param_4) {
            uVar5 = param_4;
          }
          param_4 = uVar5;
          if ((int)uVar9 <= (int)uVar5) {
            param_4 = uVar9;
          }
        }
      }
      if ((((uVar1 & 0x106) != 2) || (*(uint *)(param_2 + 0x10) <= (uint)param_3[2])) ||
         (*(uint *)(*(int *)(param_2 + 0x28) + param_3[2] * 4) != param_4)) {
        uVar1 = (uint)*(ushort *)(param_3 + 3);
        if ((cVar2 == '\x01') &&
           ((~(*(uint *)(iVar8 + 0xf0 + ((int)uVar1 >> 5) * 4) >> (uVar1 & 0x1f)) & 1) == param_4))
        {
          input_event(iVar8,4,4,iVar3);
          cVar2 = *(char *)((int)param_3 + 0xe);
          uVar1 = (uint)*(ushort *)(param_3 + 3);
        }
        input_event(iVar8,cVar2,uVar1,param_4);
        if ((*(int *)(param_2 + 0x14) << 0x1d < 0) &&
           (param_4 != 0 && *(char *)((int)param_3 + 0xe) == '\x01')) {
          input_event(iVar8,0,0);
          input_event(iVar8,*(undefined1 *)((int)param_3 + 0xe),(short)param_3[3],0);
          return;
        }
      }
    }
  }
  return;
}
