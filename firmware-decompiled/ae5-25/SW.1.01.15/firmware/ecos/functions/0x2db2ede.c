// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02d1a954、FUN_ram_02d1ad52、FUN_ram_02db205a，使用字符串 "PE-Destroyed"，并访问全局量 LAB_ram_02db2f7a，根据条件分支处理。
// 名称：FUN_ram_02db2ede
// 地址：0x2db2ede
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db2ede(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;
  int local_3c [3];

  bVar1 = false;
  local_3c[0] = 0;
  iVar2 = FUN_ram_02db240e();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar4 = 0;
  do {
    if (*(char *)(unaff_gp + -0xb60) != '\0') {
      *(undefined1 *)(unaff_gp + -0xb60) = 0;
      *(undefined1 *)(unaff_gp + -0xb5f) = 0;
      *(undefined1 *)(unaff_gp + -0xb5e) = 0;
      *(undefined4 *)(unaff_gp + -0xb5c) = 0;
      *(undefined4 *)(unaff_gp + -0xb58) = 0;
      *(undefined4 *)(unaff_gp + -0xb54) = 0;
      *(undefined4 *)(unaff_gp + -0xb50) = 0;
    }
    FUN_ram_02d1adfc(*(undefined4 *)(iVar2 + 0x88),0xffffffff);
    if (bVar1) {
LAB_ram_02db2f7a:
      local_3c[1] = 0x20001;
      iVar3 = FUN_ram_02d1a954(*(undefined4 *)(iVar2 + 0x18),local_3c + 1,8);
      if (iVar3 == 0) {
        if (local_3c[0] != 0) {
          FUN_ram_02d1adfc(local_3c[0],0xffffffff);
          FUN_ram_02d1ad52(local_3c[0]);
          local_3c[0] = iVar3;
          FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0xb48),0xffffffff);
          FUN_ram_02db205a(iVar2);
          if (*(int *)(unaff_gp + -0xb1c) == iVar2) {
            *(undefined4 *)(unaff_gp + -0xb1c) = 0;
          }
          else if (*(int *)(unaff_gp + -0xb20) == iVar2) {
            *(undefined4 *)(unaff_gp + -0xb20) = 0;
          }
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
        }
        return uVar4;
      }
      bVar1 = true;
    }
    else {
      iVar3 = FUN_ram_02db21dc(iVar2,1);
      bVar1 = false;
      if ((iVar3 == 0) || (iVar3 = FUN_ram_02db2476(iVar2,1), iVar3 == 0)) {
        iVar3 = FUN_ram_02db237e(iVar2);
        if (-1 < iVar3) {
          FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x88));
          iVar3 = FUN_ram_02d1acd0("PE-Destroyed",1,0,local_3c);
          if (iVar3 == 0) {
            *(int *)(iVar2 + 0x94) = local_3c[0];
            goto LAB_ram_02db2f7a;
          }
        }
        uVar4 = 0xfffffff8;
      }
      else {
        uVar4 = 0xfffffff9;
      }
    }
    FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x88));
    if (!bVar1) {
      return uVar4;
    }
    FUN_ram_02d1aff2(2);
    bVar1 = true;
  } while( true );
}
