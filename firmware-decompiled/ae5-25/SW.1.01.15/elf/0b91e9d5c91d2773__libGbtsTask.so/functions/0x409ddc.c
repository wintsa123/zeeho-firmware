// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409ddc
// 地址：0x409ddc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409ddc(int param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;

  iVar3 = (uint)DAT_7f7c0013 * 0x14;
  if (*(char *)(iVar3 + 0x42880017) == '\0') {
    puVar5 = *(undefined1 **)(iVar3 + 0x4288000d);
    *puVar5 = param_2[4];
    puVar5[1] = param_2[3];
    puVar5[2] = param_2[2];
    puVar5[3] = param_2[1];
    puVar5[4] = *param_2;
    thunk_EXT_FUN_b403100a(iVar3 + 0x42880006,puVar5);
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    bVar1 = DAT_7f7c0010 << 3;
    bVar2 = DAT_7f7c000e & 7;
    puVar5[9] = 0x80;
    puVar5[10] = bVar1 | bVar2;
    *(undefined1 **)(iVar3 + 0x42880011) = puVar5 + 0xb;
  }
  puVar5 = *(undefined1 **)(iVar3 + 0x42880011);
  if ((_DAT_42880031 < *(ushort *)(iVar3 + 0x42880015)) ||
     (*(char *)((uint)DAT_7f7c0013 * 0x14 + 0x7f5c0017) == DAT_7f7c000d)) {
    (*_DAT_023d0001)(param_1);
    _DAT_10e0000b = _DAT_10e0000b + 1;
    (*_DAT_0ca00000)(0,&DAT_0ca00000,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  else {
    *puVar5 = 0;
    (*_DAT_42880005)(puVar5 + 1,param_1);
    *(char *)(iVar3 + 0x42880017) = *(char *)(iVar3 + 0x42880017) + '\x01';
    *(undefined1 **)(iVar3 + 0x42880011) = puVar5 + (param_1 + 1U & 0xffff);
    uVar4 = (int)(puVar5 + (param_1 + 1U & 0xffff)) - *(int *)(iVar3 + 0x4288000d);
    *(short *)(iVar3 + 0x42880015) = (short)uVar4;
    (&DAT_42880005)[iVar3] = 1;
    if (((uVar4 & 0xffff) <= (uint)_DAT_42880031) &&
       (*(char *)((uint)DAT_7f7c0013 * 0x14 + 0x42880017) != DAT_7f7c000d)) {
      return;
    }
  }
  if (*(byte *)((uint)DAT_7f7c0014 * 0x14 + 0x7f5c0005) < 3) {
    uVar4 = (uint)DAT_7f7c0013;
    DAT_7f7c0014 = DAT_7f7c0013;
    DAT_7f7c0013 = ~DAT_7f7c0013 & 1;
    *(undefined1 *)(uVar4 * 0x14 + 0x7f5c0005) = 3;
    FUN_00409034();
  }
  return;
}
