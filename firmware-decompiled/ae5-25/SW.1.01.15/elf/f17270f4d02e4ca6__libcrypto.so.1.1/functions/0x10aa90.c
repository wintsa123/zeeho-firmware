// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00198000、DAT_00198080，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0010aa90
// 地址：0x10aa90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0010aa90(int param_1,byte *param_2,byte *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  undefined *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;

  if (param_1 == 0) {
    puVar5 = &DAT_00198000;
  }
  else if (*(int *)(param_1 + 0x5c) << 0x1e < 0) {
    puVar5 = &DAT_00198080;
  }
  else {
    puVar5 = &DAT_00198000;
  }
  bVar3 = *param_3;
  for (; (-1 < (int)((uint)bVar3 << 0x18) && (0 < (int)param_4 && puVar5[bVar3] == -0x20));
      param_4 = param_4 - 1) {
    param_3 = param_3 + 1;
    bVar3 = *param_3;
  }
  if ((int)param_4 < 4) {
    if ((param_4 & 3) == 0) {
      if ((int)param_4 < 1) {
        return 0;
      }
LAB_0010aaf2:
      pbVar4 = param_3 + 4;
      iVar1 = 0;
      while( true ) {
        if ((int)((uint)pbVar4[-4] << 0x18) < 0) {
          bVar3 = 0xff;
          uVar7 = 0xff;
        }
        else {
          bVar3 = puVar5[pbVar4[-4]];
          uVar7 = (uint)bVar3;
        }
        if ((int)((uint)pbVar4[-3] << 0x18) < 0) {
          uVar2 = 0xff;
        }
        else {
          uVar2 = (uint)(byte)puVar5[pbVar4[-3]];
        }
        if ((pbVar4[-2] & 0x80) == 0) {
          uVar8 = (uint)(byte)puVar5[pbVar4[-2]];
        }
        else {
          uVar8 = 0xff;
        }
        if ((pbVar4[-1] & 0x80) == 0) {
          bVar6 = puVar5[pbVar4[-1]];
        }
        else {
          bVar6 = 0xff;
        }
        if (((((char)bVar3 < '\0') || ((int)(uVar2 << 0x18) < 0)) || ((uVar8 & 0x80) != 0)) ||
           ((int)((uint)bVar6 << 0x18) < 0)) break;
        pbVar4 = pbVar4 + 4;
        iVar1 = iVar1 + 3;
        param_2[2] = bVar6 | (byte)(uVar8 << 6);
        *param_2 = (byte)((uVar2 << 0xc) >> 0x10) | (byte)((uVar7 << 0x12) >> 0x10);
        param_2[1] = (byte)((uVar2 << 0xc) >> 8) | (byte)((uVar8 << 6) >> 8);
        param_2 = param_2 + 3;
        if ((int)param_4 <= (int)(pbVar4 + (-4 - (int)param_3))) {
          return iVar1;
        }
      }
    }
  }
  else {
    pbVar4 = param_3 + param_4;
    do {
      pbVar4 = pbVar4 + -1;
      uVar7 = param_4 - 1;
      if (((int)((uint)*pbVar4 << 0x18) < 0) || ((puVar5[*pbVar4] | 0x13) != 0xf3)) {
        if ((param_4 & 3) != 0) {
          return -1;
        }
        goto LAB_0010aaf2;
      }
      param_4 = uVar7;
    } while (uVar7 != 3);
  }
  return -1;
}
