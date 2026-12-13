// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cd73e
// 地址：0xcd73e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cd73e(int param_1)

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
  iVar3 = (*(code *)0x70707573)(0xfd56,2);
  if (iVar3 == 0) {
    return;
  }
  if (DAT_00002948 == '\0') {
    uVar5 = 0xc;
    goto LAB_000cd856;
  }
  bVar1 = *(byte *)(param_1 + 4);
  if (bVar1 < 4) {
    if (bVar1 == 0) {
LAB_000cd7e4:
      if (((DAT_00002949 == bVar1) && (_DAT_000028f8 == local_30)) &&
         ((_DAT_000028f6 == local_2c && ((DAT_000028fa == bVar2 && (DAT_0000294b == bVar6))))))
      goto LAB_000cd856;
      DAT_00002949 = bVar1;
      if (bVar1 != 0) {
        _DAT_000028f8 = (ushort)local_30;
        _DAT_000028f6 = (ushort)local_2c;
        DAT_000028fb = bVar1 != 1;
        DAT_000028fa = bVar2;
        DAT_0000294b = bVar6;
        if (DAT_0000294a == '\x01') {
                    /* WARNING: Read-only address (ram,0x00026b09) is written */
          uRam00026b09 = 1;
          goto LAB_000cd856;
        }
      }
      if (DAT_0000294a == '\x02') {
        if (bVar1 != 0) goto LAB_000cd856;
LAB_000cd84e:
        uVar4 = 0;
      }
      else {
        if (bVar1 == 0) goto LAB_000cd84e;
        uVar4 = 1;
      }
      (*(code *)0x13c85)(uVar4);
      goto LAB_000cd856;
    }
    local_2c = *(uint *)(param_1 + 5);
    if (((local_2c - 4 < 0x1fffffc) && (local_30 = *(uint *)(param_1 + 9), local_30 - 4 < 0x1fffffc)
        ) && (local_2c <= local_30)) {
      if (local_30 >> 0x10 != 0) {
        local_2c = thunk_EXT_FUN_10097f84(local_2c * 0xffff,local_30);
        local_30 = 0xffff;
        if (local_2c < 4) {
          local_2c = 4;
        }
      }
      bVar2 = *(byte *)(param_1 + 0xd) & 1;
      bVar6 = *(byte *)(param_1 + 0xe);
      if (bVar6 < 2) goto LAB_000cd7e4;
    }
  }
  uVar5 = 0x12;
LAB_000cd856:
  *(undefined1 *)(iVar3 + 5) = uVar5;
  *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 3);
  (*(code *)0x5f35444d)(iVar3);
                    /* WARNING: Read-only address (ram,0x00026b09) is written */
  return;
}
