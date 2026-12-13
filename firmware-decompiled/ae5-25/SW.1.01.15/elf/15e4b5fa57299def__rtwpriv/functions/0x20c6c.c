// 功能：功能未能确认；函数体调用了 FUN_0000fe34、FUN_00012b92。
// 名称：FUN_00020c6c
// 地址：0x20c6c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00020c6c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int local_120;
  undefined1 auStack_11c [256];
  int local_1c;

  local_1c = DAT_0003d7a8;
  iVar1 = FUN_0000fe34("/proc/meminfo",&DAT_00034546);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    do {
      iVar2 = FUN_00012b92(auStack_11c,0x100,iVar1);
      if (iVar2 == 0) {
        iVar2 = -1;
        goto LAB_00020cc2;
      }
      iVar2 = FUN_0000aa10(auStack_11c,param_1,&local_120);
    } while (iVar2 != 1);
    if (local_120 < 0) {
      local_120 = local_120 + 3;
    }
    iVar2 = local_120 >> 2;
LAB_00020cc2:
    FUN_0000fdac(iVar1);
  }
  if (local_1c != DAT_0003d7a8) {
    FUN_0000d1dc(iVar2);
  }
  return;
}
