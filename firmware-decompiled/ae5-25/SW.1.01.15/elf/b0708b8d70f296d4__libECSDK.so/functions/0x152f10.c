// 功能：实现 FindCompressionPointer：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FindCompressionPointer
// 地址：0x152f10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * FindCompressionPointer(byte *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;

  uVar8 = (uint)*param_3;
  pbVar7 = param_2 + ~uVar8;
  if (uVar8 == 0) {
    return (byte *)0x0;
  }
joined_r0x00152f2a:
  do {
    do {
      pbVar1 = pbVar7;
      if (pbVar1 < param_1) {
        return (byte *)0x0;
      }
      pbVar7 = pbVar1 + -1;
    } while ((*pbVar1 != uVar8) || (pbVar1[1] != param_3[1]));
    uVar2 = uVar8;
    pbVar9 = pbVar1;
    pbVar10 = param_3;
    while( true ) {
      if ((param_2 <= pbVar9 + uVar2) || (*pbVar9 != uVar2)) goto joined_r0x00152f2a;
      pbVar6 = pbVar9;
      pbVar5 = pbVar10;
      while (pbVar9 + uVar2 != pbVar6) {
        pbVar6 = pbVar6 + 1;
        pbVar5 = pbVar5 + 1;
        if (*pbVar6 != *pbVar5) goto joined_r0x00152f2a;
      }
      iVar3 = uVar2 + 1;
      pbVar10 = pbVar10 + iVar3;
      pbVar6 = pbVar9 + iVar3;
      uVar2 = (uint)*pbVar10;
      uVar4 = (uint)pbVar9[iVar3];
      if (uVar2 == 0) break;
      if (uVar4 < 0x40) {
        pbVar9 = pbVar6;
      }
      else {
        if ((uVar4 < 0xc0) || (param_2 <= pbVar6 + 1)) goto joined_r0x00152f2a;
        iVar3 = (uVar4 & 0x3f) * 0x100 + (uint)pbVar6[1];
        if ((pbVar6 < param_1 + iVar3) || (pbVar9 = param_1 + iVar3, 0x3f < param_1[iVar3]))
        goto joined_r0x00152f2a;
      }
    }
    if (uVar4 == 0) {
      return pbVar1;
    }
  } while( true );
}
