// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00333d32
// 地址：0x333d32
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00333d32(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (_DAT_06253d78 == 0) {
    iVar1 = FUN_00327b44();
    if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_04adbf2c,0x5fb3d6f,0xbaf3d6b);
    }
    return 0;
  }
  FUN_00327d1c(0x5e53d8b);
  for (iVar1 = 0; iVar1 < 1000; iVar1 = iVar1 + 1) {
    iVar2 = _DAT_05e53db9 + iVar1 * 0x66;
    if (*(char *)(_DAT_05e53db9 + iVar1 * 0x66) == '\0') break;
    iVar3 = FUN_00328414(iVar2,param_1);
    if (iVar3 == 0) {
      iVar1 = FUN_00328418(iVar2 + 0x33,param_2);
      if (iVar1 != 0) {
        iVar1 = FUN_00327d24(param_2);
        if (0x32 < iVar1) {
          iVar1 = 0x32;
        }
        FUN_00327da0(iVar2 + 0x33,param_2,iVar1);
        *(undefined1 *)(iVar2 + iVar1 + 0x33) = 0;
        FUN_00327c50(0x54f3e17);
        FUN_003338ea();
        return 1;
      }
      iVar1 = FUN_00327b44();
      if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0032800c(*_DAT_e9b9bf3d,0x59d3dd3,0x9e53df5,0x21093dc4);
      }
      func_0x00327c4c(0x59d3ddd);
      return 1;
    }
  }
  if (999 < iVar1) {
    FUN_00327c50(0x5293e37);
    return 0;
  }
  iVar2 = FUN_00327d28(param_1);
  if (0x32 < iVar2) {
    iVar2 = 0x32;
  }
  iVar3 = iVar1 * 0x66 + _DAT_05293e75;
  FUN_00327da0(iVar3,param_1,iVar2);
  *(undefined1 *)(iVar3 + iVar2) = 0;
  iVar1 = FUN_00327d24(param_2);
  if (0x32 < iVar1) {
    iVar1 = 0x32;
  }
  FUN_00327d9c(iVar3 + 0x33,param_2,iVar1);
  *(undefined1 *)(iVar3 + iVar1 + 0x33) = 0;
  func_0x00327c4c(0x4f13e95);
  FUN_003338ea();
  return 1;
}
