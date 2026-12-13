// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003337aa
// 地址：0x3337aa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003337aa(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_88 [120];

  iVar1 = FUN_00327bcc(_DAT_ee29f6c4,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00327670(_DAT_ee29f6c4,0x241,0x1ff);
    iVar2 = FUN_00327b48();
    if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_0fc1f6b4,0x697381a,0xfb973817,0xf9b3813);
    }
    if (iVar1 < 0) {
      iVar2 = FUN_00327b44();
      if (0 < iVar2) {
        uVar5 = *_DAT_ef65f6b8;
        uVar3 = FUN_00327e0c();
        FUN_00328010(uVar5,0xfc93845,uVar3,iVar1,0xfc9383b);
      }
    }
    else {
      FUN_00327d18(0xb293851);
      for (iVar2 = 0; iVar2 < 1000; iVar2 = iVar2 + 1) {
        iVar4 = _DAT_0fb5388b + iVar2 * 0x66;
        if (*(char *)(_DAT_0fb5388b + iVar2 * 0x66) == '\0') break;
        FUN_003282f8(auStack_88,0x78,0xfb53885,iVar4,iVar4 + 0x33);
        uVar3 = FUN_00327d24(auStack_88);
        FUN_00327b9c(iVar1,auStack_88,uVar3);
      }
      FUN_00327c50(0xb53b38ab);
      FUN_00327a60(iVar1);
      FUN_00327f38(iVar1);
    }
  }
  else {
    iVar1 = FUN_00327b44();
    if (1 < iVar1) {
      FUN_00328010(*_DAT_0fc1f6b4,0x100937e5,_DAT_ee29f6c4,0x100937df);
    }
  }
  return;
}
