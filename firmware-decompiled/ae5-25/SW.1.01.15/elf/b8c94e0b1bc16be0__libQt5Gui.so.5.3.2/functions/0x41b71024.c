// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b710a6、LAB_41b710e8，根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x101、0x100。
// 名称：FUN_41b71024
// 地址：0x41b71024
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b71024(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;

  uVar4 = param_4 >> 9;
  if ((int)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  if (*(int *)(param_1 + 1000) << 0x1e < 0) {
    uVar4 = uVar4 & 0x1ff;
    if (uVar4 < 0x101) {
      if (uVar4 != 0x100) goto LAB_41b710a6;
      uVar4 = 0xff;
    }
    else {
      uVar4 = 0x200 - uVar4;
    }
  }
  else {
    if (0xfe < (int)uVar4) {
      uVar4 = 0xff;
    }
LAB_41b710a6:
    if (uVar4 == 0) {
      return;
    }
  }
  psVar5 = (short *)(param_1 + 0x414);
  param_2 = *(int *)(param_1 + 8) + param_2;
  iVar1 = *(int *)(param_1 + 0xc14);
  param_3 = param_3 + *(int *)(param_1 + 0x10);
  if (0x7ffe < param_2) {
    param_2 = 0x7fff;
  }
  psVar2 = psVar5 + (iVar1 + 0x1fffffff) * 4;
  if (0 < iVar1) {
    if (((psVar2[2] == param_3) && (param_2 == (int)*psVar2 + (uint)(ushort)psVar2[1])) &&
       (*(byte *)(psVar2 + 3) == uVar4)) {
      psVar2[1] = param_5 + psVar2[1];
      return;
    }
    if (0xff < iVar1) {
      if ((*(code **)(param_1 + 0xc18) != (code *)0x0) &&
         (uVar3 = *(uint *)(param_1 + 0xdc8), (int)uVar3 < iVar1)) {
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        (**(code **)(param_1 + 0xc18))
                  (iVar1 - uVar3,psVar5 + uVar3 * 4,*(undefined4 *)(param_1 + 0xc1c));
      }
      *(int *)(param_1 + 0xdc8) = *(int *)(param_1 + 0xdc8) - *(int *)(param_1 + 0xc14);
      *(undefined4 *)(param_1 + 0xc14) = 0;
      goto LAB_41b710e8;
    }
  }
  psVar5 = psVar2 + 4;
LAB_41b710e8:
  *(char *)(psVar5 + 3) = (char)uVar4;
  iVar1 = *(int *)(param_1 + 0xc14);
  *psVar5 = (short)param_2;
  psVar5[1] = param_5;
  psVar5[2] = (short)param_3;
  *(int *)(param_1 + 0xc14) = iVar1 + 1;
  return;
}
