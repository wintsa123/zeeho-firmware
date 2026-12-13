// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003df732
// 地址：0x3df732
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_003df732(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  byte bVar8;

  bVar8 = 0;
  _DAT_013c0000 = 0;
  puVar6 = (ushort *)((int)param_1 + 0x12);
  cVar3 = DAT_08a40000;
  uVar7 = (uint)_DAT_08a40000 & 0xff;
  if (*(char *)((int)param_1 + 0x1e) != '\0') {
    iVar4 = uVar7 * 4;
    puVar5 = param_1;
    do {
      if (7 < uVar7) {
        (*_DAT_08a40000)(0,0x1a0);
        thunk_EXT_FUN_b4031008();
      }
      iVar2 = _DAT_013c0000;
      uVar1 = *puVar6;
      thunk_EXT_FUN_b4031008(&DAT_013c0000 + _DAT_013c0000,*puVar5,(uint)uVar1);
      bVar8 = bVar8 + 1;
      _DAT_010a0000 = (uint)uVar1 + iVar2;
      puVar5 = puVar5 + 1;
      *(short *)(iVar4 + 0xd280000) = (short)_DAT_010a0000;
      *(undefined2 *)(iVar4 + 0xdf40002) = 0;
      puVar6 = puVar6 + 1;
    } while (bVar8 < *(byte *)((int)param_1 + 0x1e));
  }
  _DAT_010a0000 = CONCAT31(DAT_010a0000_1,cVar3 + '\x01');
  FUN_003df66a(param_3,param_2,_DAT_270c0001 - 4U & 0xff);
  return (char)_DAT_270c0001;
}
