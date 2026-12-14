// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00052edc、LAB_00052e66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00052dec
// 地址：0x52dec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00052dec(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;

  pbVar3 = (byte *)*param_1;
  uVar1 = (uint)*pbVar3;
  uVar2 = uVar1 & 0xffffffdf;
  if (0x19 < uVar2 - 0x41) {
    uVar4 = uVar1 - 0x30;
    bVar6 = 8 < uVar4;
    bVar5 = uVar4 == 9;
    if (9 < uVar4) {
      bVar6 = uVar1 != 0x2d;
      bVar5 = uVar1 == 0x2e;
    }
    if (uVar1 != 0x7e && (uVar1 != 0x5f && (bVar6 && !bVar5))) {
      if (uVar1 == 0x25) {
        if (((9 < pbVar3[1] - 0x30) && (5 < (pbVar3[1] & 0xffffffdf) - 0x41)) ||
           ((9 < pbVar3[2] - 0x30 && (5 < (pbVar3[2] & 0xffffffdf) - 0x41)))) goto LAB_00052edc;
      }
      else {
        uVar4 = uVar1 - 0x21 & 0xff;
        if ((0x1f < uVar4) || (-1 < (int)((0x96000fe9U >> uVar4) << 0x1f))) {
LAB_00052edc:
          return 1 - param_3;
        }
      }
    }
  }
  do {
    if (uVar2 - 0x41 < 0x1a) {
LAB_00052e66:
      if (param_2 == uVar1) {
LAB_00052e86:
        *param_1 = pbVar3;
        return 0;
      }
      if (uVar1 != 0x25) goto LAB_00052e32;
LAB_00052e6e:
      pbVar3 = pbVar3 + 3;
    }
    else {
      bVar6 = uVar1 != 0x2d;
      bVar5 = uVar1 - 0x2d == 1;
      if (1 < uVar1 - 0x2d) {
        bVar6 = 8 < uVar1 - 0x30;
        bVar5 = uVar1 - 0x30 == 9;
      }
      if (uVar1 == 0x7e || (uVar1 == 0x5f || (!bVar6 || bVar5))) goto LAB_00052e66;
      if (uVar1 == 0x25) {
        if (((pbVar3[1] - 0x30 < 10) || ((pbVar3[1] & 0xffffffdf) - 0x41 < 6)) &&
           ((pbVar3[2] - 0x30 < 10 || ((pbVar3[2] & 0xffffffdf) - 0x41 < 6)))) goto LAB_00052e6e;
        goto LAB_00052e86;
      }
      if (((uVar1 != 0x24 && uVar1 != 0x21) &&
          ((uVar2 = uVar1 - 0x26 & 0xff, 0x1a < uVar2 || (-1 < (int)((0x4b0007fU >> uVar2) << 0x1f))
           ))) || (param_2 == uVar1)) goto LAB_00052e86;
LAB_00052e32:
      pbVar3 = pbVar3 + 1;
    }
    uVar1 = (uint)*pbVar3;
    uVar2 = uVar1 & 0xffffffdf;
  } while( true );
}
