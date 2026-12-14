// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c8dc、FUN_ram_02e36480、FUN_ram_02e6ac52、FUN_ram_02d2ab74、FUN_ram_02d2c066，使用字符串 "==pTVD_update_MV_status %d %d %d %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2abb6
// 地址：0x2d2abb6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2abb6(void)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  int local_24 [3];
  int local_18;

  local_24[0] = 0;
  iVar1 = FUN_ram_02e3c8dc(local_24,1);
  local_24[1] = 1;
  FUN_ram_02e36480(local_24 + 1);
  if ((*(int *)(unaff_gp + -0x1defc) == 0x235) || (*(int *)(unaff_gp + -0x1defc) == 0x233)) {
    FUN_ram_02e6ac52("==pTVD_update_MV_status %d %d %d %d\n",local_18,
                     *(undefined4 *)(unaff_gp + -0x203dc),*(undefined4 *)(unaff_gp + -0x29c0),
                     *(undefined4 *)(unaff_gp + -0x29c8));
  }
  if (iVar1 == 0) {
    FUN_ram_02d2ab74(unaff_gp + -0x29c0);
    if (*(int *)(unaff_gp + -0x29c0) == 0) {
      if (*(int *)(unaff_gp + -0x29c4) == 1) {
        FUN_ram_02d2c066(0);
        *(undefined4 *)(unaff_gp + -0x29c4) = 0;
        FUN_ram_02e6869e("[TVD] SW2_Semi_Auto DISABLE\n");
      }
    }
    else if (local_24[0] == 3) {
      if ((*(int *)(unaff_gp + -0x203dc) != local_18) && (*(int *)(unaff_gp + -0x29c8) != 0)) {
        *(undefined4 *)(unaff_gp + -0x29c8) = 0;
      }
    }
    else {
      *(undefined4 *)(unaff_gp + -0x29c0) = 0;
      FUN_ram_02e3ffae(0);
      *(undefined4 *)(unaff_gp + -0x29c8) = *(undefined4 *)(unaff_gp + -0x29c0);
    }
    uVar2 = *(uint *)(unaff_gp + -0x29c0);
    if ((((*(uint *)(unaff_gp + -0x29c8) != uVar2) && (local_24[0] == 3)) &&
        (*(int *)(unaff_gp + -0x1e284) != 0)) &&
       (((*(int *)(unaff_gp + -0x1e2ac) != 0 &&
         (*(int *)(unaff_gp + -0x1e294) == *(int *)(unaff_gp + -0x1e2b4))) &&
        (*(int *)(unaff_gp + -0x1e294) != 0xb)))) {
      if (*(char *)(unaff_gp + -0x1e390) == '\x01') {
        if (local_18 == 0) {
          if (uVar2 != 0) {
            *(undefined4 *)(unaff_gp + -0x29c0) = 2;
          }
          uVar2 = *(uint *)(unaff_gp + -0x29c0);
        }
        else {
          uVar2 = uVar2 | 0x80;
        }
        FUN_ram_02e3ffae(uVar2);
        if (*(int *)(unaff_gp + -0x29c0) != 0) {
          FUN_ram_02e6869e("[TVD] SW2_Semi_Auto ENABLE\n");
          FUN_ram_02d2c066(1);
          FUN_ram_02d2c08e(0xed);
          FUN_ram_02d2c09e(0x78);
          *(undefined4 *)(unaff_gp + -0x29c4) = 1;
        }
      }
      else {
        if (local_18 != 0) {
          uVar2 = uVar2 | 0x80;
        }
        FUN_ram_02e3ffae(uVar2);
      }
      *(undefined4 *)(unaff_gp + -0x29c8) = *(undefined4 *)(unaff_gp + -0x29c0);
      *(int *)(unaff_gp + -0x203dc) = local_18;
    }
  }
  return;
}
