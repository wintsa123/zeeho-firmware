// 功能：QCA6574 补丁 0x1ae78，遍历分片列表，将各段按累计长度连续复制到 0xdf4，记录总长并推进队列下标，再发起后续处理。
// 名称：FUN_000daaf4
// 地址：0xdaaf4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1ae78 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_000daaf4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  byte bVar10;

  bVar10 = 0;
  *_DAT_0001af78 = 0;
  iVar3 = _DAT_0001af74;
  puVar9 = (ushort *)((int)param_1 + 0x12);
  bVar1 = *_DAT_0001af7c;
  if (*(char *)((int)param_1 + 0x1e) != '\0') {
    iVar5 = (uint)bVar1 * 4;
    iVar6 = iVar5 + _DAT_0001af70;
    puVar8 = param_1;
    do {
      if (7 < bVar1) {
        (*(code *)*_DAT_0001af80)(0,0x1a0);
        func_0x000258d8();
      }
      uVar2 = *puVar9;
      iVar7 = *_DAT_0001af78;
      func_0x00025938(_DAT_0001af74 + iVar7,*puVar8,(uint)uVar2);
      bVar10 = bVar10 + 1;
      iVar7 = (uint)uVar2 + iVar7;
      *_DAT_0001af78 = iVar7;
      puVar8 = puVar8 + 1;
      *(short *)(_DAT_0001af70 + iVar5) = (short)iVar7;
      *(short *)(iVar6 + 2) = (short)iVar3;
      puVar9 = puVar9 + 1;
    } while (bVar10 < *(byte *)((int)param_1 + 0x1e));
  }
  psVar4 = _DAT_0001af84;
  *_DAT_0001af7c = bVar1 + 1;
  FUN_000daa2c(param_3,param_2,*psVar4 - 4U & 0xff);
  return (char)*psVar4;
}
