// 功能：功能未能确认；调用 FUN_ram_02d1acd0。
// 名称：FUN_ram_02d4c2ee
// 地址：0x2d4c2ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c2ee(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25d8) != 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d1acd0("DI_IF Semaphor",1,1,unaff_gp + -0x25d8);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_ram_02d1acd0("DI_InstanceNum Semaphor",2,2,unaff_gp + -0x25dc), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffffd;
}
