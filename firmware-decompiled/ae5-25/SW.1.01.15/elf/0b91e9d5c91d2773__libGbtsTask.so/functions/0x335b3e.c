// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00335b3e
// 地址：0x335b3e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00335b3e(void)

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
  iVar2 = FUN_00327670(uVar1,0x102);
  if (iVar2 == -1) {
    iVar2 = FUN_00327b44();
    if (iVar2 < 1) {
      iVar2 = -1;
    }
    else {
      uVar4 = *_DAT_cbd21888;
      uVar1 = FUN_00327b30();
      FUN_00328010(uVar4,0xf9195b7d,uVar1,0xf9195b77);
      iVar2 = -1;
    }
  }
  else {
    iVar3 = FUN_00327c44(iVar2,&local_4c);
    if (iVar3 == 0) {
      FUN_00328444(&local_4c,0x1002);
      FUN_00328064(&local_4c,0x1002);
      local_44 = local_44 & 0xfffff60f | 0x8b0;
      local_40 = local_40 & 0xffffffe4;
      local_48 = local_48 & 0xfffffff2;
      local_4c = local_4c & 0xffffe2af;
      FUN_00327c68(iVar2,0);
      local_36 = 0;
      local_35 = 1;
      iVar3 = FUN_003281e4(iVar2,0,&local_4c);
      if (iVar3 == 0) {
        FUN_00327c68(iVar2,0);
      }
      else {
        FUN_00327a9c(0xf8c55c10);
        iVar2 = -1;
      }
    }
    else {
      iVar2 = FUN_00327b44();
      if (iVar2 < 1) {
        iVar2 = -1;
      }
      else {
        FUN_00328010(*_DAT_cbd21888,0xf9195ba5,0x3315ba0);
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}
