// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010c232
// 地址：0x10c232
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_0010c232(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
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
  if (*(short *)(iVar3 + DAT_00057954 + 0x6c) != 0) {
    puVar4 = &UNK_0005841c + param_1 * 0xc;
    uVar5 = (*(code *)0x1351)();
    *(undefined1 *)(iVar3 + DAT_00057954 + 0x72) = 0;
    local_44 = (byte *)(*(code *)0x15a35)(puVar4,0);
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
          if (((int)((uint)local_44[uVar9 + 1] << 0x18) < 0) && (bVar1 == 0x6b)) {
            (*(code *)&SUB_40b20fca)(param_1,local_44,uVar9);
          }
          local_40 = uVar7 & 0xff;
          thunk_EXT_FUN_100b83c8(local_18,local_44,uVar9 + 1);
          local_18 = local_18 + uVar9 + 1;
          bVar2 = *(byte *)(iVar3 + DAT_00057954 + 0x72);
          iVar8 = (uint)bVar2 + DAT_00057954;
          *(byte *)(iVar3 + DAT_00057954 + 0x72) = bVar2 + 1;
          *(byte *)(iVar8 + iVar3 + 0x71) = bVar1;
          pbVar6 = (byte *)(*(code *)0x15a35)(puVar4,local_44);
          FUN_000b0012(puVar4,local_44);
          FUN_000d0010(local_44,puVar4);
          local_44 = pbVar6;
        }
        else {
          local_44 = (byte *)(*(code *)0x15a35)(puVar4,local_44);
        }
        uVar10 = uVar10 + 1 & 0xff;
      } while (uVar10 <= uVar5);
    }
  }
  return local_40;
}
