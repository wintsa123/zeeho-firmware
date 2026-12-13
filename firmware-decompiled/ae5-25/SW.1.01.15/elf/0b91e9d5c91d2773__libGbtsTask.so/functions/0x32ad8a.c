// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032ad8a
// 地址：0x32ad8a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0032ad8a(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char local_4c [56];

  iVar3 = FUN_00327670(0x7c78adad,0);
  if (iVar3 == -1) {
    iVar3 = FUN_00327b44();
    if (iVar3 < 1) {
      uVar4 = 0xffffffff;
    }
    else {
      FUN_00328010(*_DAT_82dcadac,0x7c78adc1,0xa084adb8);
      uVar4 = 0xffffffff;
    }
  }
  else {
    local_4c[0] = '\0';
    local_4c[1] = '\0';
    local_4c[2] = '\0';
    local_4c[3] = '\0';
    local_4c[4] = '\0';
    local_4c[5] = '\0';
    local_4c[6] = '\0';
    local_4c[7] = '\0';
    local_4c[8] = '\0';
    local_4c[9] = '\0';
    local_4c[10] = '\0';
    local_4c[0xb] = '\0';
    local_4c[0xc] = '\0';
    local_4c[0xd] = '\0';
    local_4c[0xe] = '\0';
    local_4c[0xf] = '\0';
    local_4c[0x10] = '\0';
    local_4c[0x11] = '\0';
    local_4c[0x12] = '\0';
    local_4c[0x13] = '\0';
    local_4c[0x14] = '\0';
    local_4c[0x15] = '\0';
    local_4c[0x16] = '\0';
    local_4c[0x17] = '\0';
    local_4c[0x18] = '\0';
    local_4c[0x19] = '\0';
    local_4c[0x1a] = '\0';
    local_4c[0x1b] = '\0';
    local_4c[0x1c] = '\0';
    local_4c[0x1d] = '\0';
    local_4c[0x1e] = '\0';
    local_4c[0x1f] = '\0';
    local_4c[0x20] = '\0';
    local_4c[0x21] = '\0';
    local_4c[0x22] = '\0';
    local_4c[0x23] = '\0';
    local_4c[0x24] = '\0';
    local_4c[0x25] = '\0';
    local_4c[0x26] = '\0';
    local_4c[0x27] = '\0';
    local_4c[0x28] = '\0';
    local_4c[0x29] = '\0';
    local_4c[0x2a] = '\0';
    local_4c[0x2b] = '\0';
    local_4c[0x2c] = '\0';
    local_4c[0x2d] = '\0';
    local_4c[0x2e] = '\0';
    local_4c[0x2f] = '\0';
    local_4c[0x30] = '\0';
    local_4c[0x31] = '\0';
    FUN_00327b8c(iVar3,local_4c,100);
    FUN_00327f38(iVar3);
    iVar3 = FUN_00327d24(local_4c);
    if (iVar3 == 0 || 0x32 < iVar3) {
      uVar4 = 0xffffffff;
    }
    else {
      for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
        cVar1 = local_4c[iVar5];
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) {
          return 0xffffffff;
        }
      }
      FUN_00327e20(param_1,local_4c);
      iVar3 = FUN_00327b44();
      if (0 < iVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_82dcadac,0xb56aae73,param_1,0xb064ae6d);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}
