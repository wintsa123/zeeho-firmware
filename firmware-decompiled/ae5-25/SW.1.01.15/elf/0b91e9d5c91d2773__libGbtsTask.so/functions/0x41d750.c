// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041d750
// 地址：0x41d750
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0041d750(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *local_44;
  uint local_40;
  int local_18;

  local_40 = 0;
  iVar3 = param_1 * 0x7c;
  if (*(short *)(iVar3 + _DAT_841c0005 + 0x6c) != 0) {
    puVar4 = &DAT_841c0005 + param_1 * 0xc;
    uVar5 = (*_DAT_17900005)();
    *(undefined1 *)(iVar3 + _DAT_841c0005 + 0x72) = 0;
    local_44 = (byte *)(*_DAT_78a40001)(puVar4,0);
    uVar10 = 1;
    if (uVar5 != 0) {
      local_18 = param_4;
      do {
        uVar9 = (uint)*local_44;
        if ((local_44[uVar9 + 1] & 0xf) == param_3) {
          uVar7 = local_40 + uVar9 + 1;
          if (0x3f - param_2 <= (int)uVar7) {
            return local_40;
          }
          bVar1 = local_44[1];
          if (((int)((uint)local_44[uVar9 + 1] << 0x18) < 0) && (DAT_78a40001 == bVar1)) {
            (*pcRam78a40005)(param_1,local_44,uVar9);
          }
          local_40 = uVar7 & 0xff;
          thunk_EXT_FUN_b403100a(local_18,local_44,uVar9 + 1);
          local_18 = local_18 + uVar9 + 1;
          bVar2 = *(byte *)(iVar3 + _DAT_841c0005 + 0x72);
          iVar8 = (uint)bVar2 + _DAT_841c0005;
          *(byte *)(iVar3 + _DAT_841c0005 + 0x72) = bVar2 + 1;
          *(byte *)(iVar8 + iVar3 + 0x71) = bVar1;
          pbVar6 = (byte *)(*_DAT_78a40001)(puVar4,local_44);
          (*_DAT_47900001)(puVar4,local_44);
          (*_DAT_17940001)(local_44,puVar4);
          local_44 = pbVar6;
        }
        else {
          local_44 = (byte *)(*_DAT_05200001)(puVar4,local_44);
        }
        uVar10 = uVar10 + 1 & 0xff;
      } while (uVar10 <= uVar5);
    }
  }
  return local_40;
}
