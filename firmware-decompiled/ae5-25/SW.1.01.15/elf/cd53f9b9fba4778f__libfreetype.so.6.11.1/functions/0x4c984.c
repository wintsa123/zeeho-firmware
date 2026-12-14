// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_TryRead，操作全局量 LAB_0004ca10、LAB_0004c9a2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c984
// 地址：0x4c984
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0004c984(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;

  cVar6 = *(char *)(param_1 + 0x20);
  uVar9 = *(uint *)(param_1 + 0x34);
  if (cVar6 == '\0') {
    uVar4 = *(uint *)(param_1 + 0x18);
    if ((int)uVar4 < *(int *)(param_1 + 0x1c)) {
      if (*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) {
        uVar3 = uVar4 & 7;
        iVar5 = (int)uVar4 >> 3;
        uVar10 = 8 - uVar3;
        uVar4 = uVar4 + uVar9;
        iVar1 = iVar5 + 8;
        goto LAB_0004ca10;
      }
LAB_0004c9a2:
      uVar4 = uVar9 + 1;
      *(uint *)(param_1 + 0x34) = uVar4;
      if (uVar4 < *(uint *)(param_1 + 0x28)) {
        iVar5 = (1 << (uVar4 & 0xff)) + -0x100;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x30) + 1;
      }
      *(int *)(param_1 + 0x3c) = iVar5;
      if (cVar6 != '\0') goto LAB_0004c9be;
    }
    else {
      uVar4 = uVar9;
      if (*(uint *)(param_1 + 0x3c) <= *(uint *)(param_1 + 0x38)) goto LAB_0004c9a2;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x3c) <= *(uint *)(param_1 + 0x38)) goto LAB_0004c9a2;
LAB_0004c9be:
    uVar4 = 9;
    *(undefined4 *)(param_1 + 0x34) = 9;
    *(undefined4 *)(param_1 + 0x3c) = 0x100;
    cVar6 = '\0';
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar9 = FT_Stream_TryRead(*(undefined4 *)(param_1 + 0xa4),param_1 + 8,
                              *(undefined4 *)(param_1 + 0x34),cVar6,param_4);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar9;
    *(uint *)(param_1 + 0x1c) = (1 - *(uint *)(param_1 + 0x34)) + uVar9 * 8;
    *(uint *)(param_1 + 4) = (uint)(uVar9 < *(uint *)(param_1 + 0x34));
    if (uVar9 != 0) {
      iVar1 = 8;
      uVar10 = 8;
      uVar3 = 0;
      iVar5 = 0;
      uVar9 = uVar4;
LAB_0004ca10:
      uVar9 = uVar9 - uVar10;
      *(uint *)(param_1 + 0x18) = uVar4;
      iVar1 = param_1 + iVar1;
      uVar7 = uVar9;
      if (7 < uVar9) {
        uVar7 = uVar9 - 8;
      }
      if (uVar9 < 8) {
        pbVar8 = (byte *)(iVar1 + 1);
      }
      else {
        uVar4 = (uint)*(byte *)(iVar1 + 1);
        pbVar8 = (byte *)(iVar1 + 2);
      }
      uVar2 = (int)(uint)*(byte *)(iVar5 + param_1 + 8) >> uVar3;
      if (7 < uVar9) {
        uVar9 = uVar10 & 0xff;
        uVar10 = 0x10 - uVar3;
        uVar2 = uVar2 | uVar4 << uVar9;
      }
      if (uVar7 != 0) {
        uVar2 = uVar2 | ((uint)*pbVar8 & ~(-1 << (uVar7 & 0xff))) << (uVar10 & 0xff);
      }
      return uVar2;
    }
  }
  return 0xffffffff;
}
