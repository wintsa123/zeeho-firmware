// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000187dc、LAB_00018822，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000187c0
// 地址：0x187c0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_000187c0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar5 = (uint)*(byte *)(param_2 + 1);
  uVar7 = 0;
  iVar6 = 1;
  uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
  iVar1 = 0;
  pbVar4 = (byte *)(param_2 + 1);
LAB_000187dc:
  iVar3 = uVar2 - 3;
  switch(uVar2) {
  case 3:
    if (iVar1 < param_3) {
LAB_00018822:
      *(undefined1 *)(param_4 + iVar1 * 0x10 + 0xc) = 0;
    }
    break;
  case 5:
    if (iVar6 == 0) {
      if (iVar1 < param_3) {
        iVar3 = iVar1 * 0x10;
        uVar5 = param_4 + iVar3;
      }
      iVar6 = 1;
      if (iVar1 < param_3) {
        *(byte **)(param_4 + iVar3) = pbVar4;
        *(undefined1 *)(uVar5 + 0xc) = 1;
      }
    }
    uVar5 = (uint)pbVar4[2];
    pbVar4 = pbVar4 + 2;
    uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    goto LAB_000187dc;
  case 6:
    if (iVar6 == 0) {
      if (iVar1 < param_3) {
        iVar3 = iVar1 * 0x10;
        uVar5 = param_4 + iVar3;
      }
      iVar6 = 1;
      if (iVar1 < param_3) {
        *(byte **)(param_4 + iVar3) = pbVar4;
        *(undefined1 *)(uVar5 + 0xc) = 1;
      }
    }
    uVar5 = (uint)pbVar4[3];
    pbVar4 = pbVar4 + 3;
    uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    goto LAB_000187dc;
  case 7:
    if (iVar6 == 0) {
      if (iVar1 < param_3) {
        iVar3 = iVar1 * 0x10;
        uVar5 = param_4 + iVar3;
      }
      iVar6 = 1;
      if (iVar1 < param_3) {
        *(byte **)(param_4 + iVar3) = pbVar4;
        *(undefined1 *)(uVar5 + 0xc) = 1;
      }
    }
    uVar5 = (uint)pbVar4[4];
    pbVar4 = pbVar4 + 4;
    uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    goto LAB_000187dc;
  case 9:
  case 10:
    if (iVar6 == 1) {
LAB_0001893a:
      uVar5 = (uint)pbVar4[1];
      iVar6 = 0;
      uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
      pbVar4 = pbVar4 + 1;
      goto LAB_000187dc;
    }
    if (iVar1 < param_3 && iVar6 == 2) {
      iVar6 = 2;
      goto LAB_00018822;
    }
    break;
  case 0xb:
  case 0x11:
    if (iVar6 != 2) {
      return;
    }
    break;
  case 0xc:
    if (iVar6 == 2) {
      if (uVar7 == 0xc) {
LAB_00018950:
        iVar6 = 0;
        if (iVar1 < param_3) {
          iVar3 = param_4 + iVar1 * 0x10;
        }
        if (iVar1 < param_3) {
          *(byte **)(iVar3 + 8) = pbVar4;
        }
        pbVar4 = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
        iVar1 = iVar1 + 1;
      }
      else {
        uVar5 = (uint)pbVar4[1];
        pbVar4 = pbVar4 + 1;
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
      }
    }
    else if (iVar1 < param_3) {
      uVar7 = 0xc;
LAB_0001898e:
      *(byte **)(param_4 + iVar1 * 0x10 + 4) = pbVar4 + 1;
      iVar6 = 2;
      uVar5 = (uint)pbVar4[1];
      uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
      pbVar4 = pbVar4 + 1;
    }
    else {
      uVar5 = (uint)pbVar4[1];
      uVar7 = 0xc;
      pbVar4 = pbVar4 + 1;
      iVar6 = 2;
      uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    }
    goto LAB_000187dc;
  case 0xd:
    if (iVar6 != 2) {
      if (iVar1 < param_3) {
        uVar7 = 0xd;
        goto LAB_0001898e;
      }
      uVar5 = (uint)pbVar4[1];
      uVar7 = 0xd;
      iVar6 = 2;
      uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
      pbVar4 = pbVar4 + 1;
      goto LAB_000187dc;
    }
    if (uVar7 == 0xd) goto LAB_00018950;
    break;
  case 0x15:
    if (iVar6 == 1) goto LAB_0001893a;
    if (iVar1 < param_3 && iVar6 == 2) {
      iVar6 = param_4 + iVar1 * 0x10;
      if (*(char *)(iVar6 + 0xc) == '\0') {
        uVar5 = (uint)pbVar4[1];
        iVar6 = 2;
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
        pbVar4 = pbVar4 + 1;
      }
      else if (((*(byte **)(iVar6 + 4) == pbVar4 || uVar5 != 0x20) ||
               (uVar5 = (uint)pbVar4[1], uVar5 == 0x20)) ||
              (uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c), uVar2 == uVar7)) {
        *(undefined1 *)(iVar6 + 0xc) = 0;
        uVar5 = (uint)pbVar4[1];
        iVar6 = 2;
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
        pbVar4 = pbVar4 + 1;
      }
      else {
        iVar6 = 2;
        pbVar4 = pbVar4 + 1;
      }
      goto LAB_000187dc;
    }
    break;
  case 0x16:
  case 0x18:
  case 0x1d:
    if (iVar6 != 0) break;
    if (iVar1 < param_3) {
      iVar3 = iVar1 * 0x10;
      uVar5 = param_4 + iVar3;
    }
    else {
      uVar5 = (uint)pbVar4[1];
    }
    if (iVar1 < param_3) {
      *(byte **)(param_4 + iVar3) = pbVar4;
      *(undefined1 *)(uVar5 + 0xc) = 1;
      uVar5 = (uint)pbVar4[1];
    }
    iVar6 = 1;
    uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
    pbVar4 = pbVar4 + 1;
    goto LAB_000187dc;
  }
  uVar5 = (uint)pbVar4[1];
  uVar2 = (uint)*(byte *)(param_1 + uVar5 + 0x4c);
  pbVar4 = pbVar4 + 1;
  goto LAB_000187dc;
}
