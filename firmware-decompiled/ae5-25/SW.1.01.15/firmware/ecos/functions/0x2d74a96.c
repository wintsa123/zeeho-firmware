// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d74100、FUN_ram_02e6e7e8、FUN_ram_02d10b6c、FUN_ram_02d7515a、FUN_ram_02e65530，操作全局量 PTR_s_IPC_PE_GetSerial_Handler_ram_02e7aaa8_ram_02fbd000、LAB_ram_02d74c92，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d74a96
// 地址：0x2d74a96
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d74a96(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int unaff_gp;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 uStack_48;
  undefined1 local_47;
  undefined4 local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 *local_34;

  if (param_1 == 2) {
    FUN_ram_02d74100(0x10);
    return 0;
  }
  if (param_1 == 3) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_ram_02e6e7e8(param_3,3);
    *(int *)(unaff_gp + -0x1ce0) = iVar3;
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    FUN_ram_02d10b6c(&local_50,0,8);
    local_44 = 8;
    local_40 = &local_50;
    iVar3 = FUN_ram_02d7515a(iVar3,0x2018,&local_44,2);
    if (iVar3 == 0) {
      puVar7 = (undefined4 *)(unaff_gp + -0x1e1fc);
      *puVar7 = local_50;
      *(undefined4 *)(unaff_gp + -0x1e1f8) = local_4c;
      FUN_ram_02e65530(puVar7);
      uVar2 = *(undefined1 *)(unaff_gp + -0x20108);
      iVar3 = 0;
      do {
        if (*(char *)((int)puVar7 + iVar3) != '\0') {
          uVar2 = 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 8);
      *(undefined1 *)(unaff_gp + -0x20108) = uVar2;
      FUN_ram_02d749fc(uVar2,&PTR_s_IPC_PE_GetSerial_Handler_ram_02e7aaa8_ram_02fbd000);
LAB_ram_02d74c92:
      uVar6 = 0;
      goto LAB_ram_02d74c94;
    }
  }
  else if (param_1 == 0) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_ram_02e6e7e8(param_3,3);
    *(int *)(unaff_gp + -0x1ce0) = iVar3;
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_ram_02d749fc();
    if (iVar3 == 0) {
      FUN_ram_02d10b6c(unaff_gp + -0x1cf4,0,0x14);
      FUN_ram_02e6c0e8(unaff_gp + -0x1cf4,param_3);
      uVar6 = 0;
      goto LAB_ram_02d74c94;
    }
  }
  else {
    if (param_3 == 0) {
      iVar3 = FUN_ram_02e6e7e8(unaff_gp + -0x1cf4,3);
      *(int *)(unaff_gp + -0x1ce0) = iVar3;
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_ram_02e6e7e8(param_3,3);
      *(int *)(unaff_gp + -0x1ce0) = iVar3;
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      FUN_ram_02d10b6c(unaff_gp + -0x1cf4,0,0x14);
      FUN_ram_02e6c0e8(unaff_gp + -0x1cf4,param_3);
    }
    puVar7 = (undefined4 *)(unaff_gp + -0x1e204);
    iVar3 = 0;
    do {
      FUN_ram_02d10b6c(&local_50,0,0xc);
      local_40 = (undefined4 *)0x4;
      local_3c = iVar3 + param_2;
      bVar1 = false;
      local_44 = 0;
      local_38 = 0xc;
      local_34 = &local_50;
      iVar4 = FUN_ram_02d7515a(*(undefined4 *)(unaff_gp + -0x1ce0),0x2010,&local_44,5);
      if (iVar4 == 0) {
        *puVar7 = CONCAT13(uStack_48,local_4c._1_3_);
        *(undefined1 *)(unaff_gp + -0x1e200) = local_47;
        iVar4 = 0;
        do {
          *(byte *)((int)puVar7 + iVar4) =
               *(byte *)((int)puVar7 + iVar4) ^ *(byte *)(unaff_gp + -0x1e1fc + iVar4 % 5);
          iVar4 = iVar4 + 1;
        } while (iVar4 != 5);
        if ((char)(byte)local_4c < '\0') {
          bVar5 = (byte)local_4c >> 4 & 3;
        }
        else {
          bVar5 = 0;
        }
        bVar1 = false;
        FUN_ram_02e44e6c(2,bVar5);
        iVar4 = 0;
        do {
          if (*(char *)((int)puVar7 + iVar4) != '\0') {
            bVar1 = true;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 5);
      }
      iVar3 = iVar3 + 1;
      if (iVar3 == 5) goto LAB_ram_02d74bd2;
    } while (!bVar1);
    bVar1 = true;
LAB_ram_02d74bd2:
    FUN_ram_02d74100(0x10);
    if ((bVar1) && (iVar3 = FUN_ram_02e65348(unaff_gp + -0x1e204,unaff_gp + 0x7ad8), iVar3 == 1)) {
      FUN_ram_02d49948(unaff_gp + -0x1e204,0);
      FUN_ram_02d740f4(0x10);
      goto LAB_ram_02d74c92;
    }
  }
  uVar6 = 0xffffffff;
LAB_ram_02d74c94:
  if (-1 < *(int *)(unaff_gp + -0x1ce0)) {
    FUN_ram_02e6ecc0();
    *(undefined4 *)(unaff_gp + -0x1ce0) = 0xffffffff;
  }
  return uVar6;
}
