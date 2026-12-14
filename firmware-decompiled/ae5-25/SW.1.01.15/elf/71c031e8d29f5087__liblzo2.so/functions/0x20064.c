// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002012c、LAB_000200d2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020064
// 地址：0x20064
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

byte * FUN_00020064(int param_1,byte *param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;

  *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + param_3;
  if (param_3 == 2) {
    *param_2 = (byte)(param_4 - 1 >> 6);
    param_2[1] = (char)(param_4 - 1) * '\x04';
    *(undefined4 *)(param_1 + 0x10) = 2;
    *(uint *)(param_1 + 0x14) = param_4;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    return param_2 + 2;
  }
  cVar1 = (char)param_3;
  if (param_3 < 9) {
    if (param_4 < 0x701) {
      if (*(uint *)(param_1 + 0x14) != param_4) {
        pbVar3 = param_2 + 2;
        *param_2 = (byte)(param_4 - 1 >> 6) | (cVar1 + -1) * ' ';
        param_2[1] = (char)(param_4 - 1) * '\x04';
        goto LAB_0002012c;
      }
    }
    else if (*(uint *)(param_1 + 0x14) != param_4) {
      bVar5 = param_4 == 0xb00;
      if (param_4 < 0xb01) {
        bVar5 = param_3 == 3;
      }
      if (bVar5) {
        if (3 < *(uint *)(param_1 + 0x4c)) {
          *param_2 = (byte)(param_4 - 0x701 >> 6);
          param_2[1] = (char)(param_4 - 0x701) * '\x04';
          *(uint *)(param_1 + 0x10) = param_3;
          *(uint *)(param_1 + 0x14) = param_4;
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
          return param_2 + 2;
        }
      }
      else if (0x4000 < param_4) {
        bVar4 = (byte)(param_4 - 0x4000 >> 0xb) & 8;
        goto LAB_000200d2;
      }
      goto LAB_00020098;
    }
    pbVar3 = param_2 + 1;
    *param_2 = (cVar1 + -1) * ' ' | 0x1c;
LAB_0002012c:
    *(uint *)(param_1 + 0x10) = param_3;
    *(uint *)(param_1 + 0x14) = param_4;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    return pbVar3;
  }
  if (0x4000 < param_4) {
    bVar4 = (byte)(param_4 - 0x4000 >> 0xb) & 8;
    if (param_3 != 9) {
      *param_2 = bVar4 | 0x10;
      for (uVar2 = param_3 - 9; param_2 = param_2 + 1, 0xff < uVar2; uVar2 = uVar2 - 0xff) {
        *param_2 = 0;
      }
      *param_2 = (byte)uVar2;
      goto LAB_000200de;
    }
LAB_000200d2:
    *param_2 = bVar4 | cVar1 - 2U | 0x10;
LAB_000200de:
    param_2[1] = (byte)(param_4 - 0x4000 >> 6);
    param_2[2] = (char)(param_4 - 0x4000) * '\x04';
    *(uint *)(param_1 + 0x10) = param_3;
    *(uint *)(param_1 + 0x14) = param_4;
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    return param_2 + 3;
  }
  if (0x21 < param_3) {
    *param_2 = 0x20;
    for (uVar2 = param_3 - 0x21; param_2 = param_2 + 1, 0xff < uVar2; uVar2 = uVar2 - 0xff) {
      *param_2 = 0;
    }
    *param_2 = (byte)uVar2;
    goto LAB_000200a2;
  }
LAB_00020098:
  *param_2 = cVar1 - 2U | 0x20;
LAB_000200a2:
  param_2[1] = (byte)(param_4 - 1 >> 6);
  param_2[2] = (char)(param_4 - 1) * '\x04';
  *(uint *)(param_1 + 0x10) = param_3;
  *(uint *)(param_1 + 0x14) = param_4;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  return param_2 + 3;
}
