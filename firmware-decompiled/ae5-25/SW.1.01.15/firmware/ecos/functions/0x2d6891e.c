// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6750e、FUN_ram_02d6417e、FUN_ram_02d644a0、FUN_ram_02e6869e，使用字符串 "[VCD] : Still Mode [%d] , Hold [%d] Seconds "，并访问全局量 LAB_ram_02d689b0，根据条件分支处理。
// 名称：FUN_ram_02d6891e
// 地址：0x2d6891e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d6891e(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;
  int local_24;

  uVar2 = 0;
  local_24 = 0;
  FUN_ram_02d6750e(&local_24);
  if (local_24 == 0x10) {
    uVar3 = (uint)*(byte *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x48) + 0xc);
    if (uVar3 == 0) {
LAB_ram_02d689b0:
      uVar2 = uVar3;
    }
    else {
      iVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 200);
      if ((iVar1 != 0x10) && (iVar1 != 0x40)) {
        if (0x3c < uVar3) {
          if (uVar3 == 0xff) {
            uVar4 = 1;
LAB_ram_02d689bc:
            uVar2 = 1;
            uVar3 = 0xffffffff;
            goto LAB_ram_02d689be;
          }
          uVar3 = (uVar3 - 0x3c) * 10 + 0x3c;
        }
        uVar2 = 1;
        uVar4 = 1;
        goto LAB_ram_02d689be;
      }
    }
  }
  else if (local_24 == 0x18) {
    uVar3 = (uint)*(byte *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0x10);
    if (uVar3 == 0) goto LAB_ram_02d689b0;
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 200);
    if ((iVar1 != 0x10) && (iVar1 != 0x40)) {
      if (0x3c < uVar3) {
        if (uVar3 == 0xff) {
          uVar4 = 2;
          goto LAB_ram_02d689bc;
        }
        uVar3 = (uVar3 - 0x3c) * 10 + 0x3c;
      }
      uVar2 = 1;
      uVar4 = 2;
      goto LAB_ram_02d689be;
    }
  }
  uVar3 = uVar2;
  uVar4 = uVar2;
LAB_ram_02d689be:
  FUN_ram_02d6417e(uVar3);
  FUN_ram_02d644a0(uVar4);
  FUN_ram_02e6869e("[VCD] :  Still Mode [%d] , Hold [%d] Seconds\n",uVar2,uVar3);
  return uVar2;
}
