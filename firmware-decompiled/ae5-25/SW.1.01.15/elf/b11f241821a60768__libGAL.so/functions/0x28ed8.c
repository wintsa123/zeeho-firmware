// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055540、LAB_00028fe0，根据条件分支处理，读写参数对象字段，使用常量 0x12a、0x2bc0、0xe1c0。
// 名称：FUN_00028ed8
// 地址：0x28ed8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00028ed8(uint param_1,uint param_2,uint param_3,undefined1 *param_4,undefined1 *param_5,
                 undefined1 *param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  if (param_1 < 0x10) {
    iVar2 = 0;
  }
  else {
    if (0xea < param_1) {
      param_1 = 0xeb;
    }
    iVar2 = (param_1 - 0x10) * 0x12a;
  }
  if (param_2 < 0x10) {
    iVar5 = 0x2bc0;
    iVar7 = -0xe1c0;
  }
  else {
    if (0xef < param_2) {
      param_2 = 0xf0;
    }
    iVar5 = (param_2 - 0x80) * -100;
    iVar7 = (param_2 - 0x80) * 0x204;
  }
  if (param_3 < 0x10) {
    iVar3 = iVar2 + -0xb270 >> 8;
    bVar8 = iVar3 < 0;
    if (bVar8) {
      iVar3 = 0;
    }
    uVar1 = (undefined1)iVar3;
    uVar6 = iVar5 + iVar2 + 0x5b80 >> 8;
    iVar7 = iVar7 + iVar2 + 0x80 >> 8;
    if (bVar8) {
      *param_4 = uVar1;
      DAT_00055540 = DAT_00055540 + 1;
    }
    else {
LAB_00028fe0:
      DAT_00055540 = DAT_00055540 + 1;
      bVar8 = (int)uVar6 < 0;
      if (bVar8) {
        uVar6 = 0;
      }
      *param_4 = uVar1;
      if (bVar8) goto LAB_00028f72;
    }
  }
  else {
    if (0xef < param_3) {
      param_3 = 0xf0;
    }
    iVar3 = (param_3 - 0x80) * 0x199 + iVar2 + 0x80;
    iVar4 = iVar3 >> 8;
    iVar7 = iVar7 + iVar2 + 0x80 >> 8;
    uVar6 = (int)((param_3 - 0x80) * -0xd0 + iVar5 + iVar2 + 0x80) >> 8;
    if (iVar4 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (undefined1)((uint)iVar3 >> 8);
      if (iVar4 < 0x100) goto LAB_00028fe0;
      uVar1 = 0xff;
    }
    DAT_00055540 = DAT_00055540 + 1;
    *param_4 = uVar1;
    if ((int)uVar6 < 0) {
      uVar6 = 0;
      goto LAB_00028f72;
    }
  }
  if ((int)uVar6 < 0x100) {
    uVar6 = uVar6 & 0xff;
  }
  else {
    uVar6 = 0xff;
  }
LAB_00028f72:
  *param_5 = (char)uVar6;
  if (iVar7 < 0) {
    uVar1 = 0;
  }
  else if (iVar7 < 0x100) {
    uVar1 = (undefined1)iVar7;
  }
  else {
    uVar1 = 0xff;
  }
  *param_6 = uVar1;
  DAT_00055540 = DAT_00055540 + 1;
  return;
}
