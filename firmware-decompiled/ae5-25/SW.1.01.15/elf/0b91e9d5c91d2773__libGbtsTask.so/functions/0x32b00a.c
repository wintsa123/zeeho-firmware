// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032b00a
// 地址：0x32b00a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0032b00a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_128 [100];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined2 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined1 auStack_84 [104];

  if (param_1 != 0) {
    FUN_003279f4(auStack_84,0,100);
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    FUN_003279f4(auStack_128,0,100);
    uVar1 = FUN_00327f70();
    FUN_00328468(0x794cb081,0x7a58b075,uVar1,0x7a44b073);
    uVar1 = FUN_00327f70();
    FUN_0032846c(auStack_128,0x7a58b075,uVar1,0x7a44b085);
    iVar2 = FUN_00327bcc(0x794cb081,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00327674(0x78fcb0d1,0);
      if (iVar2 == -1) {
        iVar2 = FUN_00327b48();
        if (0 < iVar2) {
          FUN_00328010(*_DAT_284cb029,0x7958b0e1,0x9d64b0e9);
        }
      }
      else {
        FUN_00327b90(iVar2,auStack_84,100);
        iVar3 = FUN_00327944(auStack_84,0x3a);
        if (iVar3 != 0) {
          FUN_00327da0(&uStack_a4,auStack_84,iVar3 - (int)auStack_84);
          uVar1 = FUN_00327d28(iVar3 + 1);
          FUN_00327d9c(&uStack_c4,iVar3 + 1,uVar1);
          FUN_00327f38(iVar2);
          iVar2 = FUN_00327b48();
          if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_0032800c(*_DAT_284cb029,0xad7eb13b,&uStack_a4,_FUN_0032b1b8 + 0x32b130);
          }
          iVar2 = FUN_00327b44();
          if (0 < iVar2) {
            FUN_00328010(*_DAT_80bcb02e,0x79b4b159,&uStack_c4,0x79b4b153);
          }
          FUN_00327e24(param_1,&uStack_a4);
          return 1;
        }
      }
    }
    else {
      iVar2 = FUN_00327b44();
      if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_80bcb02e,0x78fcb0af,0x7a2ab0ab);
      }
    }
  }
  iVar2 = FUN_00327b48();
  if (0 < iVar2) {
    FUN_00328010(*_DAT_284cb029,0x79a0b181,0xad54b17d);
  }
  return 0;
}
