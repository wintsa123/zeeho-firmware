// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042689e
// 地址：0x42689e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042689e(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint local_18;
  uint local_14;

  if (param_1 == 0) {
    (*_DAT_0abc0001)(0,&DAT_0ca00000,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  cVar1 = *(char *)(param_1 + 4);
  cVar2 = DAT_079c0005 * '\x03' + DAT_079c0006 * '\x03' + DAT_079c0004;
  uVar4 = 0;
  if (cVar2 != '\0') {
    iVar3 = thunk_EXT_FUN_b403100a(cVar2,3);
    uVar4 = iVar3 + 1U & 0xff;
    if (3 < uVar4) {
      uVar4 = 4;
    }
  }
  local_14 = *(uint *)(param_1 + 0xc);
  local_18 = *(uint *)(param_1 + 8);
  iVar3 = thunk_EXT_FUN_b403100a
                    ((uint)*(byte *)(uVar4 + 0x79c0000) *
                     (uint)*(ushort *)(cVar1 * 0xe8 + _DAT_ffff0000 + 0x42) * 2,100);
  local_18 = iVar3 + local_18 & 0xfffffff;
  iVar3 = (*_DAT_07a40001)(*(char *)(param_1 + 0x12) + -1,*(byte *)(param_1 + 0x13) & 4);
  if ((iVar3 != 0) &&
     ((uVar4 = *(uint *)(iVar3 + 8), 0xffff0000 < (uVar4 - local_18 & 0xfffffff) ||
      ((uVar4 == local_18 && ((uint)*(ushort *)(iVar3 + 0xc) < (local_14 & 0xffff))))))) {
    local_14 = *(uint *)(iVar3 + 0xc);
    local_18 = uVar4;
  }
  (*_DAT_4afe0001)(&local_18,&DAT_07a40001,param_2);
  return;
}
