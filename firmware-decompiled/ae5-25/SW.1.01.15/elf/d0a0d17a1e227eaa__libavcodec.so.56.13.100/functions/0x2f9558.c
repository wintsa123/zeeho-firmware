// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "chroma dc error "，并访问全局量 DAT_0097af2c，根据条件分支处理。
// 名称：FUN_002f9558
// 地址：0x2f9558
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002f9558(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar8 = *(int *)(param_1 + 0x1704);
  uVar9 = *(uint *)(param_1 + 0x170c);
  if (param_2 < 4) {
    uVar7 = *(uint *)(param_1 + 0x1714);
    uVar3 = *(uint *)(iVar8 + (uVar9 >> 3));
    uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18) << (uVar9 & 7)) >> 0x12;
    iVar4 = (int)*(short *)(DAT_0097af2c + uVar3 * 4);
    iVar2 = (int)*(short *)(DAT_0097af2c + uVar3 * 4 + 2);
    if (iVar2 < 0) {
      uVar3 = uVar9 + 0xe;
      if (uVar7 <= uVar9 + 0xe) {
        uVar3 = uVar7;
      }
      uVar9 = *(uint *)(iVar8 + (uVar3 >> 3));
      iVar2 = iVar4 + (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << (uVar3 & 7)) >> (iVar2 + 0x20U & 0xff));
      iVar4 = (int)*(short *)(DAT_0097af2c + iVar2 * 4);
      uVar3 = (int)*(short *)(DAT_0097af2c + iVar2 * 4 + 2) + uVar3;
      if (uVar7 <= uVar3) {
        uVar3 = uVar7;
      }
      *(uint *)(param_1 + 0x170c) = uVar3;
    }
    else {
      uVar3 = iVar2 + uVar9;
      if (uVar7 <= iVar2 + uVar9) {
        uVar3 = uVar7;
      }
      *(uint *)(param_1 + 0x170c) = uVar3;
    }
    if (-1 < iVar4) {
LAB_002f95a2:
      return 0x80 - iVar4;
    }
    uVar5 = *(uint *)(iVar8 + (uVar3 >> 3));
    uVar9 = uVar3 + 7;
    if (uVar7 <= uVar3 + 7) {
      uVar9 = uVar7;
    }
    *(uint *)(param_1 + 0x170c) = uVar9;
    uVar3 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar3 & 7)) >> 0x19;
    if (uVar3 == 0x7c) {
LAB_002f96b4:
      uVar3 = *(uint *)(iVar8 + (uVar9 >> 3));
      if (uVar9 + 7 <= uVar7) {
        uVar7 = uVar9 + 7;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      return -(int)(char)((byte)(((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                   (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar9 & 7)) >>
                                0x19) + 1);
    }
    if (uVar3 == 0x7d) {
LAB_002f96d4:
      uVar3 = *(uint *)(iVar8 + (uVar9 >> 3));
      if (uVar9 + 7 <= uVar7) {
        uVar7 = uVar9 + 7;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      return 0x80 - (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar9 & 7)) >> 0x19);
    }
    if (uVar3 == 0x7e) {
      uVar6 = uVar9 & 7;
      uVar3 = uVar9 >> 3;
      uVar5 = uVar9;
      if ((int)uVar9 < (int)uVar7) {
        uVar5 = uVar9 + 1;
      }
      bVar1 = *(byte *)(iVar8 + uVar3);
      if ((int)uVar9 < (int)uVar7) {
        uVar3 = uVar5 >> 3;
      }
      *(uint *)(param_1 + 0x170c) = uVar5;
      uVar3 = *(uint *)(iVar8 + uVar3);
      iVar8 = (uint)bVar1 << uVar6;
      if ((int)uVar9 < (int)uVar7) {
        uVar6 = uVar5 & 7;
      }
      iVar4 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) << uVar6;
      if (uVar5 + 8 <= uVar7) {
        uVar7 = uVar5 + 8;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      if (iVar8 << 0x18 < 0) {
        return -(iVar4 >> 0x18);
      }
      return -(int)(char)((char)((uint)iVar4 >> 0x18) + '\x01');
    }
    if (uVar3 != 0x7f) {
      return -uVar3;
    }
    uVar9 = uVar9 + 0xb;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x1714);
    uVar3 = *(uint *)(iVar8 + (uVar9 >> 3));
    uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18) << (uVar9 & 7)) >> 0x12;
    iVar4 = (int)*(short *)(DAT_0097af3c + uVar3 * 4);
    iVar2 = (int)*(short *)(DAT_0097af3c + uVar3 * 4 + 2);
    if (iVar2 < 0) {
      uVar9 = uVar9 + 0xe;
      if (uVar7 <= uVar9) {
        uVar9 = uVar7;
      }
      uVar3 = *(uint *)(iVar8 + (uVar9 >> 3));
      iVar2 = iVar4 + (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18) << (uVar9 & 7)) >> (iVar2 + 0x20U & 0xff));
      iVar4 = (int)*(short *)(DAT_0097af3c + iVar2 * 4);
      iVar2 = (int)*(short *)(DAT_0097af3c + iVar2 * 4 + 2);
    }
    uVar3 = iVar2 + uVar9;
    if (uVar7 <= iVar2 + uVar9) {
      uVar3 = uVar7;
    }
    *(uint *)(param_1 + 0x170c) = uVar3;
    if (-1 < iVar4) goto LAB_002f95a2;
    uVar5 = *(uint *)(iVar8 + (uVar3 >> 3));
    uVar9 = uVar3 + 9;
    if (uVar7 <= uVar3 + 9) {
      uVar9 = uVar7;
    }
    *(uint *)(param_1 + 0x170c) = uVar9;
    uVar3 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar3 & 7)) >> 0x17;
    if (uVar3 == 0x1fc) goto LAB_002f96b4;
    if (uVar3 == 0x1fd) goto LAB_002f96d4;
    if (uVar3 != 0x1fe) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"chroma dc error\n",uVar3,param_4);
      return 0xffff;
    }
    uVar9 = uVar9 + 9;
  }
  if (uVar9 <= uVar7) {
    uVar7 = uVar9;
  }
  *(uint *)(param_1 + 0x170c) = uVar7;
  return -1;
}
