// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00331b8e
// 地址：0x331b8e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00331b8e(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_10c [252];

  iVar2 = FUN_00327d24(0xe191c91);
  iVar4 = *(byte *)(iVar2 + 0xe191c90) - 0x30;
  iVar2 = FUN_00327b48();
  if (0 < iVar2) {
    uVar5 = *_DAT_47f7da98;
    uVar3 = FUN_00327a0c();
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(uVar5,0x6931bcf,uVar3,iVar4,0x430d1bc0);
  }
  iVar2 = FUN_00327a0c();
  if (iVar2 == iVar4) {
    FUN_0032813c(600);
  }
  else {
    FUN_00328138(18000);
  }
  do {
    iVar2 = FUN_0032d3c6(_DAT_23a3da98,0xdb91cf1,0x1eb921d0);
    if (iVar2 < 0) {
      bVar1 = true;
    }
    else if (iVar2 == 1) {
      iVar2 = FUN_00327b44();
      if (iVar2 < 1) {
        bVar1 = false;
      }
      else {
        FUN_00328010(*_DAT_0b81daa9,0x25d11c25,0x42b11c2d);
        bVar1 = false;
      }
    }
    else if (iVar2 == 2) {
      FUN_003279f8(auStack_10c,0,0xfa);
      uVar3 = FUN_00327f74();
      FUN_0032846c(auStack_10c,0x1e151c49,uVar3);
      iVar2 = FUN_00327b48();
      if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_47f7da98,0xd4b1c63,0x25af1c5f);
      }
      bVar1 = false;
      _DAT_b6231ec7 = 0;
      FUN_0032c8b2();
      FUN_00327fb8(auStack_10c);
    }
    else {
      bVar1 = false;
    }
    FUN_0032813c(0x1e);
  } while (bVar1);
  return;
}
