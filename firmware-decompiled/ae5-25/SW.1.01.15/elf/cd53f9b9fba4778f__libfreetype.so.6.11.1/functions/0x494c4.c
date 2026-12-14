// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00049554、LAB_0004957e，根据条件分支处理，读写参数对象字段，使用常量 0x3e4、0x1ff、0x101。
// 名称：FUN_000494c4
// 地址：0x494c4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000494c4(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;

  uVar2 = (param_4 >> 9 ^ param_4 >> 0x1f) - (param_4 >> 0x1f);
  if (*(int *)(param_1 + 0x3e4) << 0x1e < 0) {
    uVar2 = uVar2 & 0x1ff;
    if (uVar2 < 0x101) {
      if (uVar2 != 0x100) goto LAB_00049554;
      uVar2 = 0xff;
      param_2 = param_2 + *(int *)(param_1 + 8);
      param_3 = *(int *)(param_1 + 0x10) + param_3;
      iVar3 = 0x7fff;
      if (param_2 < 0x8000) {
        iVar3 = param_2;
      }
    }
    else {
      uVar2 = 0x200 - uVar2;
      param_2 = param_2 + *(int *)(param_1 + 8);
      param_3 = *(int *)(param_1 + 0x10) + param_3;
      iVar3 = 0x7fff;
      if (param_2 < 0x8000) {
        iVar3 = param_2;
      }
    }
  }
  else {
    if (0xfe < (int)uVar2) {
      uVar2 = 0xff;
    }
LAB_00049554:
    if (uVar2 == 0) {
      return;
    }
    param_2 = param_2 + *(int *)(param_1 + 8);
    param_3 = *(int *)(param_1 + 0x10) + param_3;
    iVar3 = 0x7fff;
    if (param_2 < 0x8000) {
      iVar3 = param_2;
    }
  }
  iVar1 = *(int *)(param_1 + 0x4d0);
  puVar4 = (undefined2 *)(param_1 + 0x410);
  if (iVar1 < 1) {
    if (param_3 == *(int *)(param_1 + 0x4dc)) {
LAB_0004957e:
      puVar4 = puVar4 + iVar1 * 3;
      goto LAB_00049532;
    }
  }
  else {
    if (*(int *)(param_1 + 0x4dc) == param_3) {
      if (((int)(short)puVar4[iVar1 * 3 + -3] + (uint)(ushort)puVar4[iVar1 * 3 + -2] == iVar3) &&
         (*(byte *)(puVar4 + iVar1 * 3 + -1) == uVar2)) {
        puVar4[iVar1 * 3 + -2] = puVar4[iVar1 * 3 + -2] + param_5;
        return;
      }
      if (iVar1 < 0x20) goto LAB_0004957e;
    }
    if (*(code **)(param_1 + 0x4d4) != (code *)0x0) {
      (**(code **)(param_1 + 0x4d4))
                (*(int *)(param_1 + 0x4dc),iVar1,puVar4,*(undefined4 *)(param_1 + 0x4d8),param_4);
    }
  }
  *(int *)(param_1 + 0x4dc) = param_3;
  *(undefined4 *)(param_1 + 0x4d0) = 0;
LAB_00049532:
  *(char *)(puVar4 + 2) = (char)uVar2;
  iVar1 = *(int *)(param_1 + 0x4d0);
  *puVar4 = (short)iVar3;
  puVar4[1] = param_5;
  *(int *)(param_1 + 0x4d0) = iVar1 + 1;
  return;
}
