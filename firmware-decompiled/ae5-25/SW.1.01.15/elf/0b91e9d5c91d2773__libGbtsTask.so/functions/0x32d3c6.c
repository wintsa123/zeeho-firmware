// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032d3c6
// 地址：0x32d3c6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0032d3c6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uStack_13b8;
  undefined4 uStack_13b4;
  undefined4 auStack_13b0 [248];
  undefined2 local_fd0 [500];
  undefined1 auStack_be8 [1000];
  undefined1 auStack_800 [1000];
  char local_418 [1000];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_003279f8(auStack_800,0,1000);
  FUN_003279f4(&uStack_13b8,0,1000);
  uVar1 = FUN_0032abb6();
  FUN_0032846c(auStack_800,0x5ec0d41d,uVar1,param_1,param_2,param_3);
  pcVar6 = local_418;
  FUN_003279f4(pcVar6,0,1000);
  FUN_003279f4(auStack_be8,0,1000);
  FUN_003279f8(local_fd0,0,1000);
  FUN_00327e24(pcVar6,auStack_800);
  for (; *pcVar6 != '/' && *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
  }
  iVar2 = FUN_00327d28();
  if ((int)pcVar6 - (int)local_418 == iVar2) {
    local_fd0[0] = 0x2f;
  }
  else {
    FUN_00327e24(local_fd0,pcVar6);
  }
  *pcVar6 = '\0';
  FUN_00327e20(auStack_be8,local_418);
  puVar3 = (undefined1 *)FUN_00327940(auStack_be8,0x3a);
  *puVar3 = 0;
  iVar2 = FUN_00327c88(2,1,0);
  if (iVar2 == -1) {
    iVar2 = FUN_00327b44();
    if (0 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_c63957cc,0x5c4ed4b3,0x5e66d4af);
    }
    uVar1 = 0xffffffff;
  }
  else {
    iVar4 = FUN_00328370(auStack_be8);
    if (iVar4 == 0) {
      FUN_00327f34(iVar2);
      uVar1 = 0xfffffffb;
    }
    else {
      local_28 = 0;
      local_24 = 0;
      local_2c = *(undefined4 *)**(undefined4 **)(iVar4 + 0x10);
      local_30 = 0x901f0002;
      FUN_003279f4(&uStack_13b8,0,1000);
      iVar4 = FUN_00327d28(&uStack_13b8);
      *(undefined4 *)((int)&uStack_13b8 + iVar4) = _DAT_5c38d537;
      *(undefined1 *)((int)auStack_13b0 + iVar4 + -4) = DAT_5c38d53b;
      FUN_00328160(&uStack_13b8,local_fd0);
      iVar4 = FUN_00327d24(&uStack_13b8);
      *(undefined4 *)((int)&uStack_13b8 + iVar4) = _DAT_5c38d555;
      *(undefined4 *)((int)auStack_13b0 + iVar4 + -4) = _DAT_5c38d559;
      *(undefined4 *)((int)auStack_13b0 + iVar4) = _DAT_5c38d55d;
      iVar4 = FUN_00327d28(&uStack_13b8,_DAT_5c38d559,_DAT_5c38d55d,0x5c38d561);
      *(undefined4 *)((int)&uStack_13b8 + iVar4) = _DAT_5c14d56b;
      *(undefined2 *)((int)auStack_13b0 + iVar4 + -4) = _DAT_5c14d56f;
      *(undefined1 *)((int)auStack_13b0 + iVar4 + -2) = DAT_5c14d571;
      FUN_0032815c(&uStack_13b8,auStack_be8);
      iVar4 = FUN_00327d28(&uStack_13b8);
      *(undefined2 *)((int)&uStack_13b8 + iVar4) = _DAT_5c14d58d;
      *(undefined1 *)((int)auStack_13b0 + iVar4 + -6) = DAT_5c14d58f;
      iVar4 = FUN_00327d28(&uStack_13b8);
      *(undefined4 *)((int)&uStack_13b8 + iVar4) = _DAT_785ad5a3;
      *(undefined4 *)((int)auStack_13b0 + iVar4 + -4) = _DAT_785ad5a7;
      *(undefined4 *)((int)auStack_13b0 + iVar4) = _DAT_785ad5ab;
      *(undefined4 *)((int)auStack_13b0 + iVar4 + 4) = _DAT_785ad5af;
      *(undefined4 *)((int)auStack_13b0 + iVar4 + 8) = _DAT_785ad5b3;
      *(undefined4 *)((int)auStack_13b0 + iVar4 + 0xc) = _DAT_785ad5b7;
      *(undefined4 *)((int)auStack_13b0 + iVar4 + 0x10) = _DAT_785ad5bb;
      iVar4 = FUN_0032770c(iVar2,&local_30,0x10);
      if (iVar4 == -1) {
        iVar4 = FUN_00327b48();
        if (0 < iVar4) {
          uVar7 = *_DAT_c63957cc;
          puVar5 = (undefined4 *)FUN_00328450();
          uVar1 = FUN_003276a4(*puVar5);
          FUN_00328010(uVar7,0x5d48d5ed,uVar1,0x5d48d5e7);
        }
        FUN_00327f34(iVar2);
        uVar1 = 0xfffffffe;
      }
      else {
        uVar1 = FUN_00327d28(&uStack_13b8);
        iVar4 = FUN_00328148(iVar2,&uStack_13b8,uVar1,0);
        if (iVar4 == -1) {
          FUN_00327f38(iVar2);
          uVar1 = 0xfffffffd;
        }
        else {
          FUN_003279f8(0x5390e431,0,1000);
          iVar4 = FUN_00327908(iVar2,0x5390e431,1000,0);
          if (iVar4 == -1) {
            iVar4 = FUN_00327b44();
            if (0 < iVar4) {
              FUN_00328010(*_DAT_533d57d1,0x5b8cd661,0x77e4d669);
            }
            FUN_00327f34(iVar2);
            uVar1 = 0xfffffffc;
          }
          else {
            FUN_00327f34(iVar2);
            uVar1 = FUN_0032c766(0x533ce485);
          }
        }
      }
    }
  }
  return uVar1;
}
