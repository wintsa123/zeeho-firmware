// 功能：实现 CsrBtHfCindToCiev：处理相关业务逻辑；调用 CsrIsSpace、FUN_00174474、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfCindToCiev
// 地址：0x175ad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCindToCiev(undefined4 param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;

  iVar1 = __stack_chk_guard;
  do {
    pbVar6 = param_2;
    iVar2 = CsrIsSpace(*pbVar6);
    param_2 = pbVar6 + 1;
  } while (iVar2 != 0);
  iVar2 = 0;
  do {
    bVar7 = *pbVar6;
    iVar2 = iVar2 + 1;
    if (bVar7 == 0xd || bVar7 == 0x2c) {
      pbVar3 = pbVar6;
    }
    else {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1 & 0xff;
        bVar7 = pbVar6[uVar5];
        pbVar3 = pbVar6 + uVar5;
      } while (bVar7 != 0xd && bVar7 != 0x2c);
    }
    *pbVar3 = 0;
    uVar5 = (uint)*pbVar6;
    if (9 < uVar5 - 0x30) break;
    iVar4 = 0;
    do {
      pbVar3 = pbVar6;
      iVar4 = iVar4 * 10 + uVar5;
      pbVar6 = pbVar3 + 1;
      uVar5 = (uint)*pbVar6;
      iVar4 = iVar4 + -0x30;
    } while (uVar5 - 0x30 < 10);
    pbVar6 = pbVar3 + 2;
    FUN_00174474(param_1,iVar2,iVar4);
  } while (bVar7 != 0xd);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
