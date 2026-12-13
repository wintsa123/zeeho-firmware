// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032b02c
// 地址：0x32b02c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0032b02c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r8;
  undefined2 uStack00000080;
  undefined2 uStack000000a0;
  undefined1 uStack000000a4;

  uStack00000080 = (undefined2)unaff_r4;
  uStack000000a0 = uStack00000080;
  FUN_003279f4();
  uVar1 = FUN_00327f70();
  FUN_00328468(0x794cb081,0x7a58b075,uVar1,0x7a44b073);
  FUN_00327f70();
  FUN_0032846c();
  iVar2 = FUN_00327bcc(0x794cb081);
  if (iVar2 == 0) {
    iVar2 = FUN_00327674(0x78fcb0d1,0);
    if (iVar2 == -1) {
      iVar2 = FUN_00327b48();
      if (0 < iVar2) {
        FUN_00328010(**(undefined4 **)(unaff_r8 + -0x520c0000),0x7958b0e1,0x9d64b0e9);
      }
    }
    else {
      FUN_00327b90(iVar2,&uStack000000a4,100);
      iVar3 = FUN_00327944(&uStack000000a4,0x3a);
      if (iVar3 != 0) {
        FUN_00327da0((int)register0x00000054 + 0x84,&uStack000000a4,iVar3 - (int)&uStack000000a4);
        uVar1 = FUN_00327d28(iVar3 + 1);
        FUN_00327d9c((int)register0x00000054 + 100,iVar3 + 1,uVar1);
        FUN_00327f38(iVar2);
        iVar2 = FUN_00327b48();
        if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(**(undefined4 **)(unaff_r8 + -0x520c0000),0xad7eb13b,
                       (int)register0x00000054 + 0x84,_FUN_0032b1b8 + 0x32b130);
        }
        iVar2 = FUN_00327b44();
        if (0 < iVar2) {
          FUN_00328010(**(undefined4 **)(unaff_r8 + 0x6640005),0x79b4b159,
                       (int)register0x00000054 + 100,0x79b4b153);
        }
        FUN_00327e24();
        return 1;
      }
    }
  }
  else {
    iVar2 = FUN_00327b44();
    if (unaff_r4 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(**(undefined4 **)(unaff_r8 + 0x6640005),0x78fcb0af,0x7a2ab0ab);
    }
  }
  iVar2 = FUN_00327b48();
  if (0 < iVar2) {
    FUN_00328010(**(undefined4 **)(unaff_r8 + -0x520c0000),0x79a0b181,0xad54b17d);
  }
  return 0;
}
