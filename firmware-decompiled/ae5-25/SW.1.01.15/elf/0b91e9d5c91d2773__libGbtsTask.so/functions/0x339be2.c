// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00339be2
// 地址：0x339be2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00339be2(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  iVar1 = FUN_00327670(0xc6f99c04,1);
  if (iVar1 < 0) {
    iVar1 = FUN_00327b44();
    if (iVar1 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      FUN_00328010(*_DAT_cd5d9c02,0xc6e99c14,0xc2c19c0c);
      uVar2 = 0xffffffff;
    }
  }
  else {
    local_18 = 0;
    local_13 = 3;
    local_14 = 2;
    local_12 = param_1;
    local_11 = param_1;
    iVar3 = FUN_00327b98(iVar1,&local_18,8);
    if (iVar3 < 0) {
      iVar3 = FUN_00327b44();
      if (0 < iVar3) {
        FUN_00328010(*_DAT_cd5d9c02,0xc6c99c5c,0xc2799c58);
      }
      FUN_00327f34(iVar1);
      uVar2 = 1;
    }
    else {
      FUN_00327f38(iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}
