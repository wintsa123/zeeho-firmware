// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log，使用字符串 "reference overflow %u > %u or %u > %u "，并访问全局量 DAT_0002afb8，根据条件分支处理。
// 名称：FUN_00113208
// 地址：0x113208
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00113208(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  iVar7 = *(int *)(&DAT_0002afb8 + param_1);
  if (iVar7 == 1) {
    iVar6 = 0;
    iVar3 = 0;
    iVar7 = 0;
LAB_0011327e:
    if (((iVar7 == *(int *)(&DAT_00030704 + param_1)) &&
        (*(int *)(&DAT_000306fc + param_1) == iVar3)) &&
       (*(int *)(&DAT_00030700 + param_1) == iVar6)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *(int *)(&DAT_000306fc + param_1) = iVar3;
      *(int *)(&DAT_00030700 + param_1) = iVar6;
      *(int *)(&DAT_00030704 + param_1) = iVar7;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x18b4);
    iVar6 = *(int *)(param_1 + 0x18b8);
    if (*(int *)(&DAT_0002afcc + param_1) == 3) {
      uVar8 = 0xf;
    }
    else {
      uVar8 = 0x1f;
    }
    if (iVar7 == 3) {
      uVar10 = *(uint *)(param_1 + 0x4f0);
      iVar11 = *(int *)(param_1 + 0x4e8);
      uVar5 = uVar10 + 1;
      bVar1 = *(byte *)(iVar11 + (uVar10 >> 3));
      *(uint *)(param_1 + 0x4f0) = uVar5;
      *(uint *)(&DAT_000300f0 + param_1) = ((uint)bVar1 << (uVar10 & 7) & 0xff) >> 7;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x4e8);
      uVar5 = *(uint *)(param_1 + 0x4f0);
    }
    uVar10 = uVar5 + 1;
    bVar1 = *(byte *)(iVar11 + (uVar5 >> 3));
    *(uint *)(param_1 + 0x4f0) = uVar10;
    if ((int)(((uint)bVar1 << (uVar5 & 7)) << 0x18) < 0) {
      uVar9 = *(uint *)(iVar11 + (uVar10 >> 3));
      uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18) << (uVar10 & 7);
      if (uVar9 < 0x8000000) {
        uVar4 = (0x1f - LZCOUNT(uVar9 | 1)) * 2 - 0x1f;
        uVar10 = (uVar5 + 0x21) - uVar4;
        uVar5 = (uVar9 >> (uVar4 & 0xff)) - 1;
        *(uint *)(param_1 + 0x4f0) = uVar10;
      }
      else {
        uVar10 = (byte)(&DAT_0043feb8)[uVar9 >> 0x17] + uVar10;
        *(uint *)(param_1 + 0x4f0) = uVar10;
        uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar9 >> 0x17];
      }
      iVar3 = uVar5 + 1;
      if (iVar7 == 3) {
        uVar9 = *(uint *)(iVar11 + (uVar10 >> 3));
        uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18) << (uVar10 & 7);
        if (uVar9 < 0x8000000) {
          uVar4 = (0x1f - LZCOUNT(uVar9 | 1)) * 2 - 0x1f;
          uVar9 = (uVar9 >> (uVar4 & 0xff)) - 1;
          *(uint *)(param_1 + 0x4f0) = (uVar10 + 0x20) - uVar4;
        }
        else {
          *(uint *)(param_1 + 0x4f0) = uVar10 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17];
          uVar9 = (uint)(byte)(&DAT_0043fcb8)[uVar9 >> 0x17];
        }
        iVar6 = uVar9 + 1;
        goto LAB_0011326a;
      }
      if (uVar5 <= uVar8) {
        iVar6 = 1;
        iVar7 = 1;
        goto LAB_0011327e;
      }
      uVar9 = 0;
    }
    else {
      uVar5 = iVar3 - 1;
      uVar9 = iVar6 - 1;
LAB_0011326a:
      if ((uVar5 <= uVar8) && (uVar9 <= uVar8)) {
        if (iVar7 == 3) {
          iVar7 = 2;
        }
        else {
          iVar7 = 1;
        }
        goto LAB_0011327e;
      }
    }
    av_log(*(undefined4 *)(param_1 + 4),0x10,"reference overflow %u > %u or %u > %u\n",uVar5,uVar8,
           uVar9,uVar8);
    *(undefined4 *)(&DAT_00030700 + param_1) = 0;
    uVar2 = 0xbebbb1b7;
    *(undefined4 *)(&DAT_000306fc + param_1) = 0;
    *(undefined4 *)(&DAT_00030704 + param_1) = 0;
  }
  return uVar2;
}
