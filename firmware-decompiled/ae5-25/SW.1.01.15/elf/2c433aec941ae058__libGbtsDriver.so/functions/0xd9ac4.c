// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d9ac4
// 地址：0xd9ac4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000d9b76) */
/* WARNING: Removing unreachable block (ram,0x000d9b8c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d9ac4(uint param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  uVar5 = (uint)DAT_000024dc;
  if (10 < uVar5) {
    uVar5 = 10;
    thunk_EXT_FUN_100977a4(0x5a30,0x78,0x26184);
    if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
      (*(code *)0)(3,2,0x5a30);
    }
  }
  iVar3 = _DAT_00000704;
  uVar1 = (undefined1)param_2;
  if (param_1 == 0xffff) {
    if (param_2 == 0xff) {
      if (uVar5 == 0) {
        return 1;
      }
      iVar4 = _DAT_00000704 + -4;
      puVar2 = (undefined1 *)0x26b0b;
      if ((uVar5 & 1) != 0) {
        if (*(char *)(_DAT_00000704 + 0x44) == -0x2e) {
          *(undefined1 *)(_DAT_00000704 + 0x44) = 3;
        }
        puVar2 = (undefined1 *)0x26b0c;
                    /* WARNING: Read-only address (ram,0x00026b0c) is written */
        uRam00026b0c = 0xff;
        iVar4 = iVar3 + 0x44;
      }
      for (uVar5 = uVar5 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (*(char *)(iVar4 + 0x48) == -0x2e) {
          *(undefined1 *)(iVar4 + 0x48) = puVar2[1];
        }
        puVar2[1] = 0xff;
        if (*(char *)(iVar4 + 0x90) == -0x2e) {
          *(undefined1 *)(iVar4 + 0x90) = puVar2[2];
        }
        puVar2 = puVar2 + 2;
        iVar4 = iVar4 + 0x90;
        *puVar2 = 0xff;
      }
      return 1;
    }
    if (param_2 < 10) {
      if (uVar5 == 0) {
        return 1;
      }
      do {
        if (*(char *)(uVar6 + 0x26b0c) == -1) {
          *(undefined1 *)(uVar6 + 0x26b0c) = *(undefined1 *)(uVar6 * 0x48 + _DAT_00000704 + 0x44);
        }
        *(undefined1 *)(uVar6 * 0x48 + _DAT_00000704 + 0x44) = uVar1;
        uVar6 = uVar6 + 1 & 0xff;
                    /* WARNING: Read-only address (ram,0x00026b16) is written */
      } while (uVar6 < uVar5);
      uRam00026b16 = uVar1;
      return 1;
    }
    thunk_EXT_FUN_100977a4(0x5a30,0x78,"\n Power level[%x] is out of range!\n",param_2);
  }
  else if (param_1 < 0xfff) {
    iVar3 = (*(code *)0x6f5f7265)();
    if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) {
      if (param_2 == 0xff) {
        *(undefined1 *)(iVar3 + 0xdc) = DAT_1009af3e;
      }
      else {
        if (9 < param_2) {
          thunk_EXT_FUN_100977a4(0x5a30,0x78,"\n Power level[%x] is out of range!\n",param_1);
          goto joined_r0x000d9c18;
        }
        *(undefined1 *)(iVar3 + 0xdc) = uVar1;
      }
                    /* WARNING: Read-only address (ram,0x00026b0c) is written */
                    /* WARNING: Read-only address (ram,0x00026b16) is written */
      return 1;
    }
    thunk_EXT_FUN_100977a4(0x5a30,0x78,"\n Connection Handle[%x] is not exsit!\n",param_1);
  }
  else {
    thunk_EXT_FUN_100977a4(0x5a30,0x78,"\n Connection Handle[%x] is not invalid!\n",param_1);
  }
joined_r0x000d9c18:
  if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
    (*(code *)0)(3,0,0x5a30);
  }
  return 0;
}
