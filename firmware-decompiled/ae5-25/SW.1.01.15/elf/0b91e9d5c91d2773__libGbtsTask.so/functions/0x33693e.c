// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033693e
// 地址：0x33693e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033693e(int param_1,undefined4 param_2,int param_3,uint param_4,undefined2 param_5,
                 undefined2 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar5 = param_4 + 0x11;
  uVar6 = param_4;
  puVar1 = (undefined1 *)FUN_003277f4(iVar5);
  *puVar1 = 2;
  puVar1[1] = (char)param_1;
  puVar1[2] = (char)((uint)param_1 >> 8);
  puVar1[3] = (char)((param_4 + 0x10 & 0x1ff) >> 1);
  puVar1[4] = (char)((param_4 + 0x10 & 0x1ffff) >> 9);
  puVar1[5] = (char)param_5;
  puVar1[6] = (char)((ushort)param_5 >> 8);
  puVar1[7] = 3;
  puVar1[8] = 0x70;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = (char)param_2;
  puVar1[0xc] = (char)((uint)param_2 >> 8);
  puVar1[0xd] = (char)(param_4 >> 1);
  puVar1[0xe] = (char)(param_4 >> 9);
  puVar1[0xf] = (char)param_6;
  puVar1[0x10] = (char)((ushort)param_6 >> 8);
  if (param_1 != 0 && param_3 != 0) {
    for (uVar3 = 0; uVar3 < param_4 >> 1; uVar3 = uVar3 + 1 & 0xffff) {
      puVar1[(uVar3 + 8) * 2] = *(undefined1 *)(param_3 + uVar3 * 2);
      puVar1[uVar3 * 2 + 0x11] = (char)((ushort)*(undefined2 *)(param_3 + uVar3 * 2) >> 8);
    }
  }
  iVar4 = 0;
  while (iVar4 < iVar5) {
    iVar2 = FUN_00327b9c(_DAT_be75f9ec,puVar1 + iVar4,iVar5 - iVar4,&DAT_be75f9ec,uVar6);
    if (iVar2 < 1) {
      FUN_00327af0(5);
    }
    else {
      iVar4 = iVar4 + iVar2;
    }
  }
  return;
}
