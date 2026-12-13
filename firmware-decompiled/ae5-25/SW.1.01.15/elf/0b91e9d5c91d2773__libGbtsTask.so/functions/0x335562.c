// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00335562
// 地址：0x335562
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00335562(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined1 local_36;
  undefined1 local_35;

  uVar1 = FUN_00327b2c();
  iVar2 = FUN_00327670(uVar1,0x902);
  if (iVar2 == -1) {
    iVar2 = FUN_00327b44();
    if (iVar2 < 2) {
      iVar2 = -1;
    }
    else {
      uVar4 = *_DAT_d18a147c;
      uVar1 = FUN_00327b30();
      FUN_00328010(uVar4,0xf8bd55a0,uVar1,0xf8bd559a);
      iVar2 = -1;
    }
  }
  else {
    iVar3 = FUN_00327c44(iVar2,&local_4c);
    if (iVar3 == 0) {
      FUN_00328448(&local_4c,0xd);
      FUN_00328064(&local_4c,0xd);
      local_44 = local_44 & 0xfffffeff | 0x30;
      local_4c = local_4c & 0xffffffef;
      iVar3 = FUN_00327b48();
      if (1 < iVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_c3be146c,0x86f560e,0xf897560b);
      }
      local_44 = local_44 | 0x8c0;
      local_40 = local_40 & 0xffffffe4;
      local_48 = local_48 & 0xfffffff2;
      local_4c = local_4c & 0xffffe2bf;
      FUN_00327c64(iVar2,0);
      local_36 = 0;
      local_35 = 1;
      iVar3 = FUN_003281e0(iVar2,0,&local_4c);
      if (iVar3 == 0) {
        FUN_00327c68(iVar2,0);
      }
      else {
        iVar2 = FUN_00327b48();
        if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_c3be146c,0xe9605666,0xf8575663);
        }
        iVar2 = -1;
      }
    }
    else {
      iVar2 = FUN_00327b44();
      if (iVar2 < 2) {
        iVar2 = -1;
      }
      else {
        FUN_00328010(*_DAT_d18a147c,0xf8b955c9,0x90d55c4);
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}
