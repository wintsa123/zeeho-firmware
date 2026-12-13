// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a260c
// 地址：0xa260c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a26be) */
/* WARNING: Removing unreachable block (ram,0x000a26d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000a260c(uint param_1,uint param_2)

{
  undefined1 uVar1;
  dword *pdVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  uVar5 = (uint)DAT_000024dc;
  if (10 < uVar5) {
    uVar5 = 10;
    thunk_EXT_FUN_100977a4(0x5a30,0x78,"adInstT_Psi");
    if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
      (*(code *)0x23008300)(3,2,0x5a30);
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
      pdVar2 = (dword *)((int)&__DT_REL[0x38].r_offset + 3);
      if ((uVar5 & 1) != 0) {
        if (*(char *)(_DAT_00000704 + 0x44) == '\0') {
          *(undefined1 *)(_DAT_00000704 + 0x44) = 0x17;
        }
        pdVar2 = &__DT_REL[0x38].r_info;
                    /* WARNING: Read-only address (ram,0x00028f0c) is written */
        __DT_REL[0x38].r_info._0_1_ = 0xff;
        iVar4 = iVar3 + 0x44;
      }
      for (uVar5 = uVar5 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (*(char *)(iVar4 + 0x48) == '\0') {
          *(undefined1 *)(iVar4 + 0x48) = *(undefined1 *)((int)pdVar2 + 1);
        }
        *(undefined1 *)((int)pdVar2 + 1) = 0xff;
        if (*(char *)(iVar4 + 0x90) == '\0') {
          *(undefined1 *)(iVar4 + 0x90) = *(undefined1 *)((int)pdVar2 + 2);
        }
        pdVar2 = (dword *)((int)pdVar2 + 2);
        iVar4 = iVar4 + 0x90;
        *(undefined1 *)pdVar2 = 0xff;
      }
      return 1;
    }
    if (param_2 < 10) {
      if (uVar5 == 0) {
        return 1;
      }
      do {
        if (*(char *)((int)&__DT_REL[0x38].r_info + uVar6) == -1) {
          *(undefined1 *)((int)&__DT_REL[0x38].r_info + uVar6) =
               *(undefined1 *)(uVar6 * 0x48 + _DAT_00000704 + 0x44);
        }
        *(undefined1 *)(uVar6 * 0x48 + _DAT_00000704 + 0x44) = uVar1;
        uVar6 = uVar6 + 1 & 0xff;
                    /* WARNING: Read-only address (ram,0x00028f16) is written */
      } while (uVar6 < uVar5);
      __DT_REL[0x39].r_info._2_1_ = uVar1;
      return 1;
    }
    thunk_EXT_FUN_100977a4(0x5a30,0x78,"\n Power level[%x] is out of range!\n",param_2);
  }
  else if (param_1 < 0xfff) {
    iVar3 = (*(code *)0)();
    if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) {
      if (param_2 == 0xff) {
        *(undefined1 *)(iVar3 + 0xdc) = DAT_1009af3e;
      }
      else {
        if (9 < param_2) {
          thunk_EXT_FUN_100977a4(0x5a30,0x78,"\n Power level[%x] is out of range!\n",param_1);
          goto joined_r0x000a2760;
        }
        *(undefined1 *)(iVar3 + 0xdc) = uVar1;
      }
                    /* WARNING: Read-only address (ram,0x00028f0c) is written */
                    /* WARNING: Read-only address (ram,0x00028f16) is written */
      return 1;
    }
    thunk_EXT_FUN_100977a4(0x5a30,0x78,"\n Connection Handle[%x] is not exsit!\n",param_1);
  }
  else {
    thunk_EXT_FUN_100977a4(0x5a30,0x78,"\n Connection Handle[%x] is not invalid!\n",param_1);
  }
joined_r0x000a2760:
  if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
    (*(code *)0x23008300)(3,0,0x5a30);
  }
  return 0;
}
