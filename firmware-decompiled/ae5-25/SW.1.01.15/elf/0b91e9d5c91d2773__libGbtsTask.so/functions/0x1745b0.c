// 功能：实现 CsrBtHfFindCievValue：查询、读取或获取所需数据；调用 CsrIsSpace、FUN_00174474、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfFindCievValue
// 地址：0x1745b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfFindCievValue(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;

  iVar2 = __stack_chk_guard;
  do {
    pbVar7 = param_2;
    iVar3 = CsrIsSpace(*pbVar7);
    param_2 = pbVar7 + 1;
  } while (iVar3 != 0);
  uVar4 = 0;
  if (*pbVar7 == 0xd || *pbVar7 == 0x2c) {
    pbVar5 = pbVar7;
  }
  else {
    do {
      uVar4 = uVar4 + 1 & 0xff;
      pbVar5 = pbVar7 + uVar4;
    } while (pbVar7[uVar4] != 0xd && pbVar7[uVar4] != 0x2c);
  }
  iVar3 = 0;
  *pbVar5 = 0;
  uVar4 = (uint)*pbVar7;
  if (uVar4 - 0x30 < 10) {
    while( true ) {
      iVar3 = iVar3 * 10 + uVar4;
      uVar4 = (uint)pbVar7[1];
      iVar3 = iVar3 + -0x30;
      if (9 < uVar4 - 0x30) break;
      pbVar7 = pbVar7 + 1;
    }
    uVar4 = (uint)pbVar7[2];
    pbVar7 = pbVar7 + 2;
  }
  if (uVar4 == 0xd) {
    pbVar5 = pbVar7;
  }
  else {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1 & 0xff;
      pbVar5 = pbVar7 + uVar4;
    } while (pbVar7[uVar4] != 0xd);
  }
  iVar6 = 0;
  *pbVar5 = 0;
  bVar1 = *pbVar7;
  while (bVar1 - 0x30 < 10) {
    pbVar7 = pbVar7 + 1;
    iVar6 = iVar6 * 10 + (uint)bVar1 + -0x30;
    bVar1 = *pbVar7;
  }
  FUN_00174474(param_1,iVar3,iVar6,0);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
