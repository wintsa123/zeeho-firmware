// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a10c
// 地址：0x40a10c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040a10c(undefined4 param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;

  *(short *)(param_3 + 0x10) = *(short *)(param_3 + 0x10) + 3;
  bVar4 = 0;
  pbVar5 = param_2;
  iVar6 = param_3;
  do {
    puVar1 = (undefined1 *)(*_DAT_17740005)(&DAT_17740005,0);
    uVar3 = extraout_r3;
    if (puVar1 == (undefined1 *)0x0) {
      iVar2 = FUN_00409a8c();
      if (iVar2 == 0) {
        return 0;
      }
      puVar1 = (undefined1 *)(*_DAT_7f8c0001)(&DAT_7fb00001);
      _DAT_177c0009 = _DAT_177c0009 + 1;
      uVar3 = extraout_r3_00;
      if (puVar1 == (undefined1 *)0x0) {
        return 0;
      }
    }
    *puVar1 = (char)*(undefined2 *)(param_3 + 0x10);
    puVar1[1] = (char)((ushort)*(undefined2 *)(param_3 + 0x10) >> 8);
    puVar1[2] = (char)param_1;
    puVar1[3] = (*param_2 & 1) * '\x10' + 0xf | (param_2[2] & 1) << 5;
    puVar1[4] = 0;
    thunk_EXT_FUN_b403100a
              (puVar1 + 5,*(undefined4 *)(param_3 + 8),*(undefined2 *)(param_3 + 0x10),uVar3,param_1
               ,pbVar5,iVar6);
    (*_DAT_1e490001)(puVar1,&DAT_7fb00001);
    bVar4 = bVar4 + 1;
    _DAT_7f8c000b = _DAT_7f8c000b + 1;
    _DAT_7f8c0001 = (code *)CONCAT22(DAT_7f8c0001_2,_DAT_7f8c0001 + 1);
    if (2 < bVar4) {
      return 1;
    }
  } while( true );
}
