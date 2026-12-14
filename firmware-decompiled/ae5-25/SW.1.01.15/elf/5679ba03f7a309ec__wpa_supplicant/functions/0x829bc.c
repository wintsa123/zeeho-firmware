// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000829a6、FUN_000204c8、FUN_000252ba、FUN_000814d0，使用字符串 "%s: if_name=%s"，并访问全局量 LAB_00082780_1，根据条件分支处理。
// 名称：FUN_000829bc
// 地址：0x829bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000829bc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_000829a6();
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if (*(int *)(iVar2 + 0x5ec) != 0) {
      if (*(int *)(iVar2 + 0x5ec) == 1) {
        if (*(int *)(iVar2 + 0x5f0) == 1) {
          uVar3 = 0;
        }
        else {
          uVar3 = 2;
        }
      }
      else {
        uVar3 = 1;
      }
      FUN_000204c8(2,"%s: if_name=%s","ieee802_1x_alloc_kay_sm_hapd");
      piVar1 = (int *)FUN_000252ba(100);
      if (piVar1 != (int *)0x0) {
        iVar2 = *(int *)(param_1 + 8);
        *piVar1 = param_1;
        piVar1[1] = (int)&LAB_00082780_1;
        piVar1[2] = (int)&LAB_00082796_1;
        piVar1[3] = (int)&LAB_000827ac_1;
        piVar1[4] = (int)&LAB_000827c2_1;
        piVar1[5] = (int)&LAB_000827d8_1;
        piVar1[6] = (int)&LAB_000827ee_1;
        piVar1[7] = (int)&LAB_00082804_1;
        piVar1[8] = (int)&LAB_0008281a_1;
        piVar1[9] = (int)&LAB_00082830_1;
        piVar1[10] = (int)&LAB_00082846_1;
        piVar1[0xb] = (int)&LAB_0008285c_1;
        piVar1[0xd] = (int)&LAB_00082872_1;
        piVar1[0xe] = (int)&LAB_000828a4_1;
        piVar1[0xf] = (int)&LAB_000828ba_1;
        piVar1[0x10] = (int)&LAB_000828d0_1;
        piVar1[0x11] = (int)&LAB_000828e6_1;
        piVar1[0x12] = (int)&LAB_000828fc_1;
        piVar1[0x13] = (int)&LAB_00082980_1;
        piVar1[0x14] = (int)&LAB_00082912_1;
        piVar1[0x15] = (int)&LAB_00082928_1;
        piVar1[0x16] = (int)&LAB_0008293e_1;
        piVar1[0x17] = (int)&LAB_00082954_1;
        piVar1[0x18] = (int)&LAB_0008296a_1;
        iVar2 = FUN_000814d0(piVar1,uVar3,*(int *)(iVar2 + 0x5f4) != 0,
                             *(undefined4 *)(iVar2 + 0x5f8),*(undefined2 *)(iVar2 + 0x5fc),
                             *(undefined1 *)(iVar2 + 0x600),iVar2,param_1 + 0x11);
        if (iVar2 != 0) {
          *(int *)(param_1 + 0x5d0) = iVar2;
          return 0;
        }
      }
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
