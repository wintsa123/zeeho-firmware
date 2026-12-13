// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033f7b2
// 地址：0x33f7b2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033f7b2(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined1 local_14;

  if (DAT_5945f7dd == '\0') {
    iVar1 = FUN_00327b44();
    if (0 < iVar1) {
      FUN_00328010(*_DAT_2f5eb53d,0x5e3f7f2,0x7f25f818,DAT_0697f7f4,0x7f25f7e6);
    }
  }
  else if (*_DAT_2eaab530 == 0) {
    iVar1 = FUN_00327b44();
    if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_2f3ab530,0x30d1f846,_DAT_30e1f840,0x6695f838);
    }
    if (_DAT_30d1f850 == -1) {
      FUN_0033ed32(0x1001,0);
    }
    else if (_DAT_30d1f850 == -4) {
      FUN_0033ed32(0x1001,0);
    }
    else if (_DAT_30d1f850 == -3) {
      FUN_0033ed32(0xc03,0);
    }
    else if (_DAT_30d1f850 == -2) {
      iVar1 = FUN_00327b44();
      if (1 < iVar1) {
        uVar5 = *_DAT_2f3ab530;
        uVar2 = FUN_003280e8();
        FUN_00328010(uVar5,0x74f9f8b0,uVar2,0x74f9f8aa);
      }
      FUN_003280e8();
      FUN_0033eabe();
      puVar3 = (undefined4 *)FUN_003277f0(6);
      local_18 = _DAT_2fd9f906;
      local_14 = DAT_2fd9f90a;
      FUN_003280e4();
      local_14 = FUN_0033eabe();
      *puVar3 = local_18;
      *(undefined1 *)(puVar3 + 1) = local_14;
      FUN_00327e5c(puVar3,5);
      FUN_00327fb0(puVar3);
      FUN_003280e8();
      FUN_00327d4c();
    }
    else if (_DAT_30d1f850 < 0) {
      if (_DAT_30d1f850 == -5) {
        FUN_0033ed32(0x1009,0);
      }
      else if (_DAT_30d1f850 == -6) {
        FUN_0033ed32(0xc14,0);
      }
      else {
        iVar1 = FUN_00327b44();
        if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_0032800c(*_DAT_2f5eb53d,0xb543f99a,_DAT_2f8df994,0x6541f99c);
        }
        FUN_0032842c(0xfffffffc);
      }
    }
    else {
      iVar1 = FUN_0033f5fa(_DAT_30d1f850,&local_18);
      if (iVar1 == 0) {
        _DAT_2fd9f948 = 0xfffffffd;
        FUN_0033ed32(0xc03,0);
      }
      else {
        puVar4 = (undefined1 *)FUN_003277f4(iVar1 + 2U);
        *puVar4 = 0x1e;
        puVar4[1] = (char)iVar1;
        FUN_00327d9c(puVar4 + 2,local_18,iVar1);
        FUN_0033ed32(0xfc00,iVar1 + 2U & 0xff,puVar4);
        FUN_00327fb0(puVar4);
      }
    }
  }
  else {
    iVar1 = FUN_00327b44();
    if (0 < iVar1) {
      FUN_00328010(*_DAT_2f5eb53d,0x673f826,0x7ef1f84c,*_DAT_7eeeb52c,0x7ef1f81a);
    }
  }
  return;
}
