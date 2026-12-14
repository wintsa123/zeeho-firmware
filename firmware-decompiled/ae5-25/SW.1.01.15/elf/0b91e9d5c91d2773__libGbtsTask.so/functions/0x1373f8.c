// 功能：实现 uuid128_to_str：处理相关业务逻辑；调用 char_for_nibble、__stack_chk_fail，操作全局量 DAT_0047db20、DAT_0047db21，根据条件分支处理，包含循环遍历。
// 名称：uuid128_to_str
// 地址：0x1373f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void uuid128_to_str(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  pbVar6 = (byte *)(param_1 + -1);
  uVar5 = 0;
  iVar4 = 0;
  do {
    pbVar6 = pbVar6 + 1;
    iVar7 = iVar4 + 2;
    uVar3 = char_for_nibble(*pbVar6 >> 4);
    (&DAT_0047db20)[iVar4] = uVar3;
    uVar3 = char_for_nibble(*pbVar6 & 0xf);
    uVar1 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    (&DAT_0047db21)[iVar4] = uVar3;
    if ((0x2a8 >> uVar1) << 0x1f < 0) {
      iVar7 = iVar4 + 3;
      (&DAT_0047db22)[iVar4] = 0x2d;
    }
    iVar4 = iVar7;
  } while (uVar5 != 0x10);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(&DAT_0047db20);
  }
  return;
}
