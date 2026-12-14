// 功能：解析格式串中的字符集合，处理取反、字符范围及集合结束标记。
// 名称：FUN_0804c0f4
// 地址：0x804c0f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte * FUN_0804c0f4(int param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = (uint)*param_2;
  bVar6 = uVar4 == 0x5e;
  if (bVar6) {
    uVar4 = (uint)param_2[1];
    param_2 = param_2 + 2;
  }
  else {
    param_2 = param_2 + 1;
  }
  iVar2 = param_1 + -1;
  do {
    iVar2 = iVar2 + 1;
    *(bool *)iVar2 = bVar6;
  } while (iVar2 != param_1 + 0xff);
  if (uVar4 == 0) {
    pbVar1 = param_2 + -1;
  }
  else {
    while( true ) {
      *(bool *)(param_1 + uVar4) = !bVar6;
      pbVar1 = param_2;
      while( true ) {
        param_2 = pbVar1 + 1;
        uVar3 = (uint)*pbVar1;
        if (uVar3 != 0x2d) break;
        uVar5 = (uint)pbVar1[1];
        if ((uVar5 == 0x5d) || ((int)uVar5 < (int)uVar4)) goto LAB_0804c13a;
        pbVar1 = pbVar1 + 2;
        uVar3 = uVar4;
        do {
          uVar3 = uVar3 + 1;
          *(bool *)(param_1 + uVar3) = !bVar6;
        } while ((int)uVar3 < (int)uVar5);
        iVar2 = (uVar5 - uVar4) + -1;
        if ((int)uVar5 <= (int)uVar4) {
          iVar2 = 0;
        }
        uVar4 = uVar4 + 1 + iVar2;
      }
      if (uVar3 == 0x5d) {
        return param_2;
      }
      if (uVar3 == 0) break;
LAB_0804c13a:
      uVar4 = uVar3;
    }
  }
  return pbVar1;
}
