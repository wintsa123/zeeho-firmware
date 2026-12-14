// 功能：QCA6125 补丁 0x33100，按读取下标检查两组记录的状态，结合读写位置选择分派路径并判断是否继续消费。
// 名称：FUN_000f8780
// 地址：0xf8780
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33100 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f8780(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 auStack_28 [16];
  int iStack_18;

  iVar2 = *_DAT_000333b8;
  iVar7 = (uint)*(byte *)(_DAT_000333a0 + 0xf) * 0x14;
  pbVar4 = (byte *)(iVar7 + _DAT_000333a4);
  uVar6 = (uint)*pbVar4;
  iStack_18 = iVar2;
  if ((uVar6 < 3) || ((uint)*(byte *)(_DAT_000333a0 + 0xe) == (uint)*(byte *)(_DAT_000333a0 + 0xf)))
  {
    uVar5 = 0;
    goto LAB_0003322c;
  }
  uVar3 = uVar6;
  switch(uVar6) {
  case 3:
    puVar8 = auStack_28;
    uVar5 = uRam000333bc;
    (*(code *)*puRam000333b4)(puVar8,5,pbVar4 + 1);
    (*(code *)*puRam000333b4)(puVar8 + 5,8,uVar5);
    uVar3 = FUN_000f91f8(*(int *)(pbVar4 + 8) + 5,*(int *)(pbVar4 + 8) + 9,auStack_28,0xd,
                            _DAT_000333c0,*(short *)(pbVar4 + 0x10) + -9);
    if (*(ushort *)(pbVar4 + 0x10) - 9 <= uVar3) goto code_r0x000331ae;
code_r0x000331aa:
    uVar3 = 4;
    break;
  case 4:
    uVar3 = FUN_000f91a4(*(int *)(pbVar4 + 8) + 5,*(int *)(pbVar4 + 8) + 9,_DAT_000333c0,
                            *(short *)(pbVar4 + 0x10) + -9);
    if (uVar3 < *(ushort *)(pbVar4 + 0x10) - 9) goto code_r0x000331aa;
code_r0x000331ae:
    uVar3 = 5;
    break;
  case 5:
    uVar3 = FUN_000f92ba(*(int *)(pbVar4 + 8) + 9,*(int *)(pbVar4 + 8) + 9,_DAT_000333c0,
                            *(short *)(pbVar4 + 0x10) + -9);
    if (*(ushort *)(pbVar4 + 0x10) - 9 <= uVar3) goto code_r0x000331ec;
code_r0x000331e8:
    uVar3 = 6;
    break;
  case 6:
    uVar3 = FUN_000f9294(*(int *)(pbVar4 + 8) + 9,*(int *)(pbVar4 + 8) + 9,_DAT_000333c0,
                            *(short *)(pbVar4 + 0x10) + -9);
    if (uVar3 < *(ushort *)(pbVar4 + 0x10) - 9) goto code_r0x000331e8;
code_r0x000331ec:
    uVar3 = 7;
    break;
  case 7:
    FUN_000f86b4();
  }
  if (uVar3 != uVar6) {
    *(char *)(_DAT_000333a4 + iVar7) = (char)uVar3;
    puVar1 = _DAT_000333c4;
    *_DAT_000333c4 = uVar6;
    puVar1[1] = (uint)*pbVar4;
    (*(code *)*_DAT_000333cc)(_DAT_000333c8,2,0,puVar1,8,0x1fa,0);
  }
  if (*(char *)(_DAT_000333a4 + iVar7) != '\0') {
    FUN_000f7b16();
  }
  uVar5 = 1;
LAB_0003322c:
  if (iStack_18 != iVar2) {
    func_0x00055410();
  }
  return uVar5;
}
