// 功能：功能未能确认；调用 FUN_ram_02e172d0、FUN_ram_02d1acd0。
// 名称：FUN_ram_02e17b2c
// 地址：0x2e17b2c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e17b2c(void)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e172d0();
  iVar1 = FUN_ram_02d1acd0("PE_EXTSUP File Semaphore",1,1,unaff_gp + 0x1f804);
  if (((iVar1 == 0) &&
      (iVar1 = FUN_ram_02d1acd0("PE_EXTSUP Semaphore",1,1,unaff_gp + 0x1f7fc), iVar1 == 0)) &&
     (iVar1 = FUN_ram_02d1acd0("PE_EXTSUP_Thread Semaphore",1,1,unaff_gp + 0x1f800), iVar1 == 0)) {
    iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1f7fc),0xffffffff);
    if (((iVar1 == 0) &&
        (iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1f800),0xffffffff), iVar1 == 0)) &&
       (iVar1 = FUN_ram_02d1aee0("PE_EXTSUP Thread",&LAB_ram_02e1b86c,unaff_gp + 0x1f7f8,0xb,0x1400,
                                 1,unaff_gp + 0x1f7f8), iVar1 != 0)) {
      FUN_ram_02e6869e("Create PE_EXTSUP thread Fail\n");
    }
  }
  return;
}
