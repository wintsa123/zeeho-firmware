// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 qsort，操作全局量 LAB_00011214、LAB_0001122c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011158
// 地址：0x11158
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

uint FUN_00011158(size_t param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  bool bVar10;
  byte abStack_129 [261];

  uVar8 = 0xff000000;
  uVar7 = 0x10;
  do {
    (*direct_memcpy)(abStack_129 + 1,param_2,param_1);
    qsort(abStack_129 + 1,param_1,1,FUN_00010af8 + 1);
    sVar9 = 0;
    if ((int)param_1 < 2) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      sVar5 = 1;
      pbVar3 = abStack_129 + 1;
      do {
        pbVar1 = pbVar3 + 1;
        bVar2 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        if ((int)uVar4 < (int)((uint)*pbVar1 - (uint)bVar2)) {
          uVar4 = (uint)*pbVar1 - (uint)bVar2;
          sVar9 = sVar5;
        }
        sVar5 = sVar5 + 1;
      } while (param_1 != sVar5);
    }
    uVar6 = (uint)abStack_129[1];
    if ((int)uVar4 < (int)uVar6) {
      if ((int)uVar6 < (int)(0xff - (uint)abStack_129[param_1])) goto LAB_00011214;
LAB_0001122c:
      abStack_129[1] = 0;
    }
    else {
      if ((int)uVar4 < (int)(0xff - (uint)abStack_129[param_1])) {
        uVar6 = uVar4;
LAB_00011214:
        sVar9 = param_1 + 1;
        uVar4 = uVar6;
      }
      if ((int)sVar9 < (int)param_1) {
        uVar4 = (uint)abStack_129[sVar9 + 1] - (int)uVar4 / 2;
        abStack_129[1] = (byte)uVar4;
        uVar8 = uVar8 | (uVar4 & 0xff) << (uVar7 & 0xff);
      }
      else {
        if (param_1 == sVar9) goto LAB_0001122c;
        abStack_129[1] = 0xff;
        uVar8 = uVar8 | 0xff << (uVar7 & 0xff);
      }
    }
    param_2 = param_2 + 0x100;
    bVar10 = uVar7 == 0;
    uVar7 = uVar7 - 8;
    if (bVar10) {
      return uVar8;
    }
  } while( true );
}
