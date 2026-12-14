// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e06f78、LAB_ram_02e06f86，按多分支选择处理路径，读写参数对象字段，使用常量 0x214、0x2b11、0xac44。
// 名称：FUN_ram_02e06f04
// 地址：0x2e06f04
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e06f04(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  bVar1 = *(byte *)(param_2 + 5) >> 4;
  iVar2 = (int)(*(byte *)(param_2 + 5) & 0xc) >> 2;
  uVar5 = (*(byte *)(param_2 + 4) & 0x18) >> 3;
  if (iVar2 == 1) {
    if (uVar5 == 0) {
      uVar3 = 12000;
      goto LAB_ram_02e06f78;
    }
    if (uVar5 == 2) {
      uVar3 = 24000;
      goto LAB_ram_02e06f78;
    }
    if (uVar5 == 3) {
      uVar3 = 48000;
      goto LAB_ram_02e06f86;
    }
LAB_ram_02e06f44:
    *(undefined4 *)(param_1 + 0x214) = 0;
LAB_ram_02e06f94:
    if (uVar5 == 2) goto LAB_ram_02e06f9c;
  }
  else {
    if (iVar2 == 2) {
      if (uVar5 == 0) {
        uVar3 = 8000;
      }
      else {
        if (uVar5 != 2) {
          if (uVar5 != 3) goto LAB_ram_02e06f44;
          uVar3 = 32000;
LAB_ram_02e06f86:
          *(undefined4 *)(param_1 + 0x214) = uVar3;
          goto LAB_ram_02e06f98;
        }
        uVar3 = 16000;
      }
LAB_ram_02e06f78:
      *(undefined4 *)(param_1 + 0x214) = uVar3;
    }
    else {
      if (iVar2 == 0) {
        if (uVar5 == 0) {
          uVar3 = 0x2b11;
        }
        else {
          if (uVar5 != 2) {
            if (uVar5 != 3) goto LAB_ram_02e06f44;
            uVar3 = 0xac44;
            goto LAB_ram_02e06f86;
          }
          uVar3 = 0x5622;
        }
        goto LAB_ram_02e06f78;
      }
      *(undefined4 *)(param_1 + 0x214) = 0;
      if (uVar5 != 0) goto LAB_ram_02e06f94;
    }
LAB_ram_02e06f9c:
    uVar4 = bVar1 - 1 & 0xff;
    if (uVar4 < 0xe) {
      uVar4 = (uint)(byte)(&DAT_ram_02ea8bdc)[uVar4];
      goto LAB_ram_02e06fb0;
    }
  }
LAB_ram_02e06f98:
  uVar4 = 0;
LAB_ram_02e06fb0:
  if (uVar5 == 3) {
    switch(bVar1) {
    default:
      uVar4 = 0;
      break;
    case 1:
      uVar4 = 0x20;
      break;
    case 2:
      uVar4 = 0x28;
      break;
    case 3:
      uVar4 = 0x30;
      break;
    case 4:
      uVar4 = 0x38;
      break;
    case 5:
      uVar4 = 0x40;
      break;
    case 6:
      uVar4 = 0x50;
      break;
    case 7:
      uVar4 = 0x60;
      break;
    case 8:
      uVar4 = 0x70;
      break;
    case 9:
      uVar4 = 0x80;
      break;
    case 10:
      uVar4 = 0xa0;
      break;
    case 0xb:
      uVar4 = 0xc0;
      break;
    case 0xc:
      uVar4 = 0xe0;
      break;
    case 0xd:
      uVar4 = 0x100;
      break;
    case 0xe:
      uVar4 = 0x140;
    }
  }
  *(uint *)(param_1 + 0x218) = uVar4 * 1000;
  return 0;
}
