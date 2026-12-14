// 功能：bcm20704 补丁 0xd2b38，调用 0x92146 取关联状态，依据状态分支和对象 +0x50、+0x51 标志处理记录，部分分支调用 0x5e2e8 后清 +0x50。
// 名称：FUN_0007a2fe
// 地址：0x7a2fe
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20704 补丁 0xd2b38。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007a2fe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  char *pcVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uVar9 = 0;
  bVar3 = true;
  uVar10 = 0;
  uStack_2c = param_3;
  uStack_28 = param_4;
  uVar6 = func_0x00092146(*(undefined1 *)(param_1 + 0x10),0,param_3,param_4,param_2);
  func_0x000a7ecc(param_1);
  uVar11 = -((int)((uint)*(ushort *)(param_1 + 0x42) << 0x19) >> 0x1f);
  func_0x0009f254(&uStack_2c,_DAT_000d2dc8,8);
  puVar5 = _DAT_000d2dcc;
  pcVar4 = _DAT_000d2dbc;
  cVar1 = *(char *)(param_1 + 0x4a);
  if (cVar1 == '\x01') {
    if (*(char *)(param_1 + 0x50) != '\0') {
      iVar7 = func_0x000d2ac8(param_1);
      if (iVar7 == 0) {
        *pcVar4 = '\0';
        cVar1 = *(char *)(param_1 + 0x4f);
        bVar12 = cVar1 == '\0';
        do {
          if (bVar12) goto LAB_000d2d42;
          bVar12 = true;
        } while (((cVar1 == '\x06') || (bVar12 = true, cVar1 == '\x02')) ||
                (bVar12 = true, cVar1 == '\x01'));
        if (cVar1 == '\b') {
          uVar10 = func_0x000a7d0a(param_1);
        }
      }
      else {
LAB_000d2c40:
        bVar3 = false;
      }
    }
  }
  else if (cVar1 == '\x02') {
    if (*(char *)(param_1 + 0x50) != '\0') {
      iVar7 = func_0x000d2ac8(param_1);
      if (iVar7 != 0) goto LAB_000d2c40;
      *pcVar4 = '\0';
      cVar1 = *(char *)(param_1 + 0x4f);
      if ((cVar1 == '\0') || (cVar1 == '\x06')) {
        if ((*(char *)(param_1 + 0x51) == '\0') &&
           ((*_DAT_000d2dd0 != '\0' &&
            (iVar7 = func_0x00098320(&uStack_2c,uVar11 & 0xff,uVar6,0), iVar7 == 0)))) {
          func_0x0005e2e8(param_1);
          *(undefined1 *)(param_1 + 0x50) = 0;
        }
        else {
          uVar9 = func_0x000a7d0a(param_1);
          if (*(char *)(param_1 + 0x51) == '\0') {
            uVar8 = (uint)*(byte *)(*_DAT_000d2dd4 + 8);
            if ((uVar9 & 1) != 0) {
              if ((((uVar8 == 2) || (uVar8 == 3)) && (iVar7 = func_0x000ab9a4(), iVar7 != 0)) &&
                 (iVar7 = func_0x000ab9b8(), iVar7 != 0)) {
                iVar7 = func_0x000555e8(&uStack_2c,uVar11);
                if (iVar7 == 0) {
                  iVar7 = func_0x000abb2a(uVar11,&uStack_2c);
                }
                else {
                  iVar7 = func_0x000ababa(&uStack_2c);
                }
                if ((iVar7 != 0) && (*(char *)(iVar7 + 0x2f) != '\0')) {
                  uRam00318b9c = *(undefined4 *)(iVar7 + 0x30);
                  uRam00318ba0 = (uint)*(ushort *)(iVar7 + 0x34);
                  uRam00318b68 = uRam00318b68 | 0x40;
                  goto LAB_000d2d18;
                }
                uVar8 = uVar8 - 2;
              }
              if (uVar8 == 0) {
                uRam00318b9c = *_DAT_000d2dd8;
                uRam00318ba0 = (uint)*(ushort *)(_DAT_000d2dd8 + 1);
              }
              else if (uVar8 == 1) {
                uRam00318b9c = *_DAT_000d2ddc;
                uRam00318ba0 = (uint)*(ushort *)(_DAT_000d2ddc + 1);
                uRam00318b68 = uRam00318b68 | 0x40;
              }
            }
LAB_000d2d18:
            iVar7 = _DAT_000d2de0;
            *(undefined1 *)(param_1 + 0x4a) = 4;
            uRam00318b10 = (uint)*(byte *)(iVar7 + 0x26);
            bVar3 = false;
            uVar11 = func_0x000a7b5c(_DAT_000d2dcc + 1);
            *puVar5 = uVar11;
          }
        }
      }
      else if ((cVar1 == '\x02') || (cVar1 == '\x01')) {
LAB_000d2d42:
        uVar9 = func_0x000a7d0a(param_1);
      }
    }
  }
  else if (cVar1 == '\x03') {
    if ((*(char *)(param_1 + 0x50) != '\0') &&
       ((*(char *)(param_1 + 0x4f) == '\0' || (*(char *)(param_1 + 0x4f) == '\x06')))) {
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + -1;
    }
  }
  else if (cVar1 == '\x04') {
    if (((*(char *)(param_1 + 0x50) != '\0') &&
        (((*(char *)(param_1 + 0x4f) == '\x04' || (*(char *)(param_1 + 0x4f) == '\n')) &&
         (*_DAT_000d2dcc == uVar11)))) &&
       (iVar7 = func_0x0006ecf4(_DAT_000d2dcc + 1,&uStack_2c,6), iVar7 == 0)) {
      uVar9 = 1;
      iVar7 = func_0x000ab9a4();
      if (((iVar7 != 0) && (iVar7 = func_0x000ab9b8(), iVar7 != 0)) &&
         ((iVar7 = func_0x000555e8(&uStack_2c,uVar11), iVar7 != 0 &&
          (iVar7 = func_0x000ababa(&uStack_2c), iVar7 == 0)))) {
        uVar9 = 3;
      }
    }
    func_0x000a7c36(param_1);
    func_0x000a772a(param_1);
  }
  iVar7 = func_0x000b2cfc();
  if ((iVar7 == 0) || (*pcVar4 == '\0')) {
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_1 + 0x56);
  }
  if (uVar9 == 0) {
    if (uVar10 == 0) goto LAB_000d2d90;
    if (*(char *)(_DAT_000d2de4 + 5) != '\x02') {
      func_0x000ab2c8(*(undefined2 *)(param_1 + 0x42),_DAT_000d2dc8,uVar10 & 0xff);
      goto LAB_000d2d90;
    }
    uVar2 = *(undefined2 *)(param_1 + 0x42);
  }
  else {
    uVar2 = *(undefined2 *)(param_1 + 0x42);
    uVar10 = uVar9;
  }
  func_0x00097866(param_1,uVar2,_DAT_000d2dc8,uVar10 & 0xff);
LAB_000d2d90:
  if (bVar3) {
    func_0x000a7748(param_1,1);
  }
  return;
}
