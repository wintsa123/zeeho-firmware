// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032ac1a
// 地址：0x32ac1a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0032ac1a(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;

  if (param_2 == 0 || param_1 == 0) {
LAB_0032ace6:
    iVar3 = FUN_00327fd4(0);
    if (_DAT_7cc0ad01 == 0) {
      _DAT_7cb8ad15 = iVar3;
    }
    if (iVar3 - _DAT_7c9ead1b < 2) {
      uVar6 = 0;
    }
    else {
      iVar5 = FUN_00327b48();
      if (1 < iVar5) {
        uVar6 = FUN_00347b0e(_DAT_0672ad33,iVar3 - _DAT_0672ad2f);
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_7ad16b35,0x7c70ad3f,0x7cbead3b,uVar6,0,0x7cb6ad2f);
      }
      uVar6 = 0;
      _DAT_7c70ad55 = 0;
      _DAT_7c70ad51 = iVar3;
    }
  }
  else {
    iVar3 = FUN_00327cdc();
    if (iVar3 == 0xb2) {
      uVar4 = FUN_00327d28(param_1);
      if (uVar4 < 6) goto LAB_0032ace6;
      for (uVar7 = 0; uVar7 < uVar4; uVar7 = uVar7 + 1) {
        cVar1 = *(char *)(param_1 + uVar7);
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
        if (!bVar2) goto LAB_0032ace6;
      }
    }
    else {
      iVar3 = FUN_00327d24(param_1);
      if (iVar3 != 0x18) goto LAB_0032ace6;
      for (iVar3 = 0; iVar3 < 0x18; iVar3 = iVar3 + 1) {
        cVar1 = *(char *)(param_1 + iVar3);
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
        if (!bVar2) goto LAB_0032ace6;
      }
    }
    FUN_00327e20(param_2,param_1);
    iVar3 = FUN_00327b44();
    if (0 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_7af56b35,0x7cc0ace3,param_2,0xb1f4acd8);
    }
    uVar6 = 1;
  }
  return uVar6;
}
