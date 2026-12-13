// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a7dca
// 地址：0xa7dca
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a7dca(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint local_48;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [4];
  dword local_20;
  int local_1c;
  int iStack_18;

  local_20 = 0x55ca;
  uVar2 = (uint)*(byte *)(param_1 + 0xc);
  local_48 = 0;
  local_1c = param_1;
  iStack_18 = param_2;
  if (uVar2 != 0) {
    do {
      iVar3 = local_1c + local_48;
      uVar6 = (uint)*(byte *)(iVar3 + 0xd);
      local_48 = uVar6 + local_48 + 1 & 0xff;
      if (uVar2 < local_48) break;
      bVar1 = *(byte *)(iVar3 + 0xe);
      if (bVar1 == 6) {
LAB_000a7e42:
        iVar9 = 0x10;
LAB_000a7e44:
        uVar7 = 0;
        if (0 < (int)(uVar6 - 1)) {
          do {
            if (iVar9 == 0x10) {
              iVar5 = 0x10;
              puVar4 = auStack_30;
            }
            else {
              thunk_EXT_FUN_10097d08(auStack_30,0x1009bebc,0x10);
              puVar4 = auStack_24;
              iVar5 = iVar9;
            }
            thunk_EXT_FUN_10097d08(puVar4,iVar3 + 0xf + uVar7,iVar5);
            iVar5 = thunk_EXT_FUN_10097c68(auStack_30,param_2 + 6,0x10);
            if (iVar5 == 0) {
              uVar8 = 1;
              goto LAB_000a7e8a;
            }
            uVar7 = uVar7 + iVar9 & 0xff;
          } while ((int)uVar7 < (int)(*(byte *)(iVar3 + 0xd) - 1));
        }
      }
      else {
        if (6 < bVar1) {
          if (bVar1 != 7) {
            if (bVar1 == 0x14) goto LAB_000a7e3a;
            if (bVar1 != 0x15) {
              if (bVar1 == 0x1f) goto LAB_000a7e3e;
              goto LAB_000a7e80;
            }
          }
          goto LAB_000a7e42;
        }
        if ((bVar1 == 2) || (bVar1 == 3)) {
LAB_000a7e3a:
          iVar9 = 2;
          goto LAB_000a7e44;
        }
        if ((bVar1 == 4) || (bVar1 == 5)) {
LAB_000a7e3e:
          iVar9 = 4;
          goto LAB_000a7e44;
        }
      }
LAB_000a7e80:
    } while (local_48 < uVar2);
  }
  uVar8 = 0;
LAB_000a7e8a:
  if (local_20 != 0x55ca) {
    thunk_EXT_FUN_10000cc6();
  }
  return uVar8;
}
