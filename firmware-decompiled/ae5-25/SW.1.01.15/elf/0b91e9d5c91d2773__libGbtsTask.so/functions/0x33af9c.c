// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033af9c
// 地址：0x33af9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033af9c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined1 uStack00000018;

  FUN_00328078();
  FUN_00327844();
  FUN_00327a90();
  cVar1 = FUN_00327d84(0x95f2bae3);
  if (cVar1 == '\0') {
    cVar1 = FUN_00327d84(0x95b2bb23,&uStack00000018,0x95b2b001,0);
    if (cVar1 == '\0') {
      iVar2 = FUN_00327b44();
      if (iVar2 < 2) {
        uVar3 = 0x7845b078;
      }
      else {
        FUN_00328010(**(undefined4 **)(unaff_r4 + 0x6400000),0xb9b9b054,0xae81b050);
        uVar3 = 0x7845b06a;
      }
    }
    else {
      iVar2 = FUN_00327b44();
      if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(**(undefined4 **)(unaff_r4 + 0x6400000),0xb99db038,0xb7fdb034,0x1c5);
      }
      uVar3 = 0;
    }
  }
  else {
    iVar2 = FUN_00327b44();
    if (1 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(**(undefined4 **)(unaff_r4 + 0x6400000),0xb9ddaff8,0xb83daff4,0x1be);
    }
    uVar3 = 0;
  }
  return uVar3;
}
