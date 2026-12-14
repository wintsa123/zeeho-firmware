// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_003e7d00、FUN_0027d038，操作全局量 LAB_0027d32e、LAB_0027d31e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027d2e0
// 地址：0x27d2e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027d2e0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  iVar6 = param_6 + 100;
  if (param_9 == 0) {
    iVar7 = param_2;
    if (iVar6 <= param_2) {
      iVar7 = iVar6;
    }
    iVar4 = param_3;
    if (param_7 + 100 <= param_3) {
      iVar4 = param_7 + 100;
    }
    param_3 = param_5;
    if (param_4 < -100) {
      iVar6 = -100;
      goto LAB_0027d32e;
    }
  }
  else if (param_4 < -100) {
    if (-0x65 < param_5) {
      iVar7 = -100;
      goto LAB_0027d31e;
    }
    iVar4 = -100;
    iVar7 = -100;
    param_4 = param_2;
  }
  else {
    iVar7 = param_4;
    if (iVar6 <= param_4) {
      iVar7 = iVar6;
    }
    if (param_5 < -100) {
      iVar4 = -100;
      param_4 = param_2;
    }
    else {
LAB_0027d31e:
      param_4 = param_2;
      iVar4 = param_5;
      if (param_7 + 100 <= param_5) {
        iVar4 = param_7 + 100;
      }
    }
  }
  if (param_4 <= iVar6) {
    iVar6 = param_4;
  }
LAB_0027d32e:
  if (param_3 < -100) {
    iVar5 = -100;
  }
  else {
    iVar5 = param_7 + 100;
    if (param_3 <= param_7 + 100) {
      iVar5 = param_3;
    }
  }
  iVar5 = iVar5 - iVar4;
  iVar2 = iVar6 - iVar7;
  if (9 < iVar2 * iVar2 + iVar5 * iVar5) {
    iVar8 = iVar5 - iVar2;
    iVar5 = iVar5 + iVar2;
    uVar3 = iVar5 * iVar5 + iVar8 * iVar8;
    uVar10 = uVar3 * 0x100;
    if (uVar10 < 0xff) {
      uVar3 = 0;
    }
    else {
      if (uVar10 < 0x1000) {
        uVar3 = (uint)((byte)(&DAT_0045de88)[(uVar3 & 0xffffff) * 0x10] >> 2);
      }
      else if (uVar10 < 0x4000) {
        uVar3 = (uint)((byte)(&DAT_0045de88)[(uVar3 & 0xffffff) * 4] >> 1);
      }
      else if (uVar10 < 0x10000) {
        uVar3 = (uint)(byte)(&DAT_0045de88)[uVar3 & 0xffffff];
      }
      else {
        uVar3 = 0x1f - LZCOUNT((uVar3 & 0xffffff) >> 8 | 1) >> 1;
        uVar9 = uVar10 >> (uVar3 + 2 & 0xff);
        uVar3 = (int)((ulonglong)uVar9 *
                      (ulonglong)
                      *(uint *)(&DAT_0045df88 +
                               (uint)(byte)(&DAT_0045de88)[uVar9 >> (uVar3 + 8 & 0xff)] * 4) >> 0x20
                     ) + ((uint)(byte)(&DAT_0045de88)[uVar9 >> (uVar3 + 8 & 0xff)] << (uVar3 & 0xff)
                         );
      }
      if (uVar10 < uVar3 * uVar3) {
        uVar3 = uVar3 - 1;
      }
    }
    iVar2 = (int)uVar3 >> 1;
    iVar1 = iVar2;
    if (iVar5 * 0x30 < 1) {
      iVar1 = -iVar2;
    }
    iVar5 = FUN_003e7d00(iVar5 * 0x30 + iVar1);
    if (iVar8 * 0x30 < 1) {
      iVar2 = -iVar2;
    }
    iVar2 = FUN_003e7d00(iVar8 * 0x30 + iVar2,uVar3);
    FUN_0027d038(param_1,iVar7,iVar4,iVar5 + iVar7,iVar2 + iVar4,param_6,param_7,param_8);
    FUN_0027d038(param_1,iVar7,iVar4,iVar7 - iVar2,iVar5 + iVar4,param_6,param_7,param_8);
  }
  FUN_0027d038(param_1,iVar7,iVar4,iVar6);
  return;
}
