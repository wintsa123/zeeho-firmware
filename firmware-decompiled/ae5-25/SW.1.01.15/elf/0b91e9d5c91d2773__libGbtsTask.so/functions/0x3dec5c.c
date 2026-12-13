// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003dec5c
// 地址：0x3dec5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dec5c(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  byte bVar6;
  uint local_30;
  uint local_2c;

  uVar5 = 0;
  local_2c = 0;
  local_30 = 0;
  bVar2 = 0;
  bVar6 = 0;
  iVar3 = (*_DAT_fffc0001)(&DAT_fd560000,2);
  if (iVar3 == 0) {
    return;
  }
  if (DAT_fd560000 == '\0') {
    uVar5 = 0xc;
    goto LAB_003ded74;
  }
  bVar1 = *(byte *)(param_1 + 4);
  if (bVar1 < 4) {
    if (bVar1 == 0) {
LAB_003ded02:
      if (((DAT_29480001 == bVar1) && (_DAT_6b090002 == local_30)) &&
         ((_DAT_6b090000 == local_2c && ((DAT_6b090004 == bVar2 && (DAT_29480003 == bVar6))))))
      goto LAB_003ded74;
      DAT_29480001 = bVar1;
      if (bVar1 != 0) {
        _DAT_6b090002 = (ushort)local_30;
        _DAT_6b090000 = (ushort)local_2c;
        DAT_6b090005 = bVar1 != 1;
        DAT_29480003 = bVar6;
        DAT_6b090004 = bVar2;
        if (DAT_29480002 == '\x01') {
          _DAT_6b090000 = CONCAT11((char)(local_2c >> 8),1);
          goto LAB_003ded74;
        }
      }
      if (DAT_29480002 == '\x02') {
        if (bVar1 != 0) goto LAB_003ded74;
LAB_003ded6c:
        uVar4 = 0;
      }
      else {
        if (bVar1 == 0) goto LAB_003ded6c;
        uVar4 = 1;
      }
      (*_DAT_0ff40002)(uVar4);
      goto LAB_003ded74;
    }
    local_2c = *(uint *)(param_1 + 5);
    if (((local_2c - 4 < 0xfffc0001) &&
        (local_30 = *(uint *)(param_1 + 9), local_30 - 4 < 0xfffc0001)) && (local_2c <= local_30)) {
      if (local_30 >> 0x10 != 0) {
        local_2c = thunk_EXT_FUN_b4031008(local_2c * 0xffff,local_30);
        local_30 = 0xffff01ff;
        if (local_2c < 4) {
          local_2c = 4;
        }
      }
      bVar2 = *(byte *)(param_1 + 0xd) & 1;
      bVar6 = *(byte *)(param_1 + 0xe);
      if (bVar6 < 2) goto LAB_003ded02;
    }
  }
  uVar5 = 0x12;
LAB_003ded74:
  *(undefined1 *)(iVar3 + 5) = uVar5;
  *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 3);
  (*_DAT_37b80000)(iVar3);
  return;
}
