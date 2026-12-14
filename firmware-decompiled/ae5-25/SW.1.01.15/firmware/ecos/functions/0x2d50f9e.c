// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4ea56、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d50f9e
// 地址：0x2d50f9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d50f9e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_1f;
  undefined2 local_1e;
  undefined4 local_1c;

  local_1f = '\x03';
  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xaef,"DVD_PGC_GetPoweOffRSMInfo_");
    uVar2 = 0xfffffffc;
  }
  else if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xaf5,"DVD_PGC_GetPoweOffRSMInfo_");
    uVar2 = 0xfffffffb;
  }
  else {
    FUN_ram_02d4ea56(&local_1f);
    if (local_1f == '\0') {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x24),0xffffffff);
      iVar1 = *(int *)(unaff_gp + -0x25c4);
      if (*(char *)(iVar1 + 0xac) == '\0') {
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x24));
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xb2a,"DVD_PGC_GetPoweOffRSMInfo_"
                        );
        return 0xfffffffa;
      }
      *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 0xad);
      *(undefined1 *)(param_1 + 8) = *(undefined1 *)(iVar1 + 0xb4);
      uVar2 = *(undefined4 *)(iVar1 + 0xb9);
      uVar3 = *(undefined4 *)(iVar1 + 0xbd);
      *(undefined4 *)(param_1 + 9) = *(undefined4 *)(iVar1 + 0xb5);
      *(undefined4 *)(param_1 + 0xd) = uVar2;
      *(undefined4 *)(param_1 + 0x11) = uVar3;
      *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(iVar1 + 0xc1);
      *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(iVar1 + 0xc2);
      *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(iVar1 + 0xc3);
      *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(iVar1 + 0xc4);
      *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(iVar1 + 0xc6);
      *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(iVar1 + 200);
      *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(iVar1 + 0xca);
      *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(iVar1 + 0xcc);
      uVar2 = *(undefined4 *)(iVar1 + 0x24);
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0xb0);
      FUN_ram_02d1adb8(uVar2);
      iVar1 = FUN_ram_02d5591c(&local_1e);
      if (iVar1 == 0) {
        *(undefined2 *)(param_1 + 0x22) = local_1e;
        iVar1 = FUN_ram_02d5594e(&local_1e);
        if (iVar1 == 0) {
          *(undefined2 *)(param_1 + 0x24) = local_1e;
          iVar1 = FUN_ram_02d55982(&local_1e);
          if (iVar1 == 0) {
            *(undefined2 *)(param_1 + 0x26) = local_1e;
            iVar1 = FUN_ram_02d559b8(&local_1e);
            if (iVar1 == 0) {
              *(undefined2 *)(param_1 + 0x28) = local_1e;
              iVar1 = FUN_ram_02d55ae6(&local_1e);
              if (iVar1 == 0) {
                *(undefined2 *)(param_1 + 0x2a) = local_1e;
                iVar1 = FUN_ram_02d55b18(&local_1e);
                if (iVar1 == 0) {
                  *(undefined2 *)(param_1 + 0x2c) = local_1e;
                  iVar1 = FUN_ram_02d55276(param_1 + 0x2e);
                  if ((iVar1 == 0) && (iVar1 = FUN_ram_02d552b8(param_1 + 0x4e), iVar1 == 0)) {
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar1 = *(int *)(unaff_gp + -0x25c8);
      *(undefined1 *)(param_1 + 1) = *(undefined1 *)(iVar1 + 5);
      *(undefined1 *)(param_1 + 8) = *(undefined1 *)(iVar1 + 0xc);
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
      uVar3 = *(undefined4 *)(iVar1 + 0x20);
      *(undefined4 *)(param_1 + 9) = *(undefined4 *)(iVar1 + 0x18);
      *(undefined4 *)(param_1 + 0xd) = uVar2;
      *(undefined4 *)(param_1 + 0x11) = uVar3;
      *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(iVar1 + 0x24);
      *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(iVar1 + 4);
      *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(*(int *)(unaff_gp + -0x25c4) + 0x55);
      iVar1 = FUN_ram_02d5591c(&local_1e);
      if (iVar1 == 0) {
        *(undefined2 *)(param_1 + 0x22) = local_1e;
        iVar1 = FUN_ram_02d5594e(&local_1e);
        if (iVar1 == 0) {
          *(undefined2 *)(param_1 + 0x24) = local_1e;
          iVar1 = FUN_ram_02d55982(&local_1e);
          if (iVar1 == 0) {
            *(undefined2 *)(param_1 + 0x26) = local_1e;
            iVar1 = FUN_ram_02d559b8(&local_1e);
            if (iVar1 == 0) {
              *(undefined2 *)(param_1 + 0x28) = local_1e;
              iVar1 = FUN_ram_02d55ae6(&local_1e);
              if (iVar1 == 0) {
                *(undefined2 *)(param_1 + 0x2a) = local_1e;
                iVar1 = FUN_ram_02d55b18(&local_1e);
                if (iVar1 == 0) {
                  *(undefined2 *)(param_1 + 0x2c) = local_1e;
                  iVar1 = FUN_ram_02d559ea(&local_1e);
                  if (iVar1 == 0) {
                    *(undefined2 *)(param_1 + 0x18) = local_1e;
                    iVar1 = FUN_ram_02d55a1c(&local_1e);
                    if (iVar1 == 0) {
                      *(undefined2 *)(param_1 + 0x1a) = local_1e;
                      iVar1 = FUN_ram_02d55a4e(&local_1e);
                      if (iVar1 == 0) {
                        *(undefined2 *)(param_1 + 0x1c) = local_1e;
                        iVar1 = FUN_ram_02d55a80(&local_1e);
                        if (iVar1 == 0) {
                          *(undefined2 *)(param_1 + 0x1e) = local_1e;
                          iVar1 = FUN_ram_02d55ab2(&local_1e);
                          if (iVar1 == 0) {
                            *(undefined2 *)(param_1 + 0x20) = local_1e;
                            iVar1 = FUN_ram_02db5240(*(undefined4 *)
                                                      (*(int *)(unaff_gp + -0x25c4) + 0x3c),
                                                     &local_1c);
                            if (iVar1 != 0) {
                              local_1c = 0xffffffff;
                            }
                            *(undefined4 *)(param_1 + 4) = local_1c;
                            iVar1 = FUN_ram_02d55276(param_1 + 0x2e);
                            if ((iVar1 == 0) &&
                               (iVar1 = FUN_ram_02d552b8(param_1 + 0x4e), iVar1 == 0)) {
                              if (*(char *)(*(int *)(unaff_gp + -0x25c4) + 9) == '\0') {
                                return 0;
                              }
                              FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x24),
                                               0xffffffff);
                              iVar1 = *(int *)(unaff_gp + -0x25c4);
                              if (*(char *)(iVar1 + 0xac) != '\0') {
                                *(char *)(param_1 + 0x7a) = *(char *)(iVar1 + 0xac);
                                *(undefined1 *)(param_1 + 0x7b) = *(undefined1 *)(iVar1 + 0xad);
                                *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 0xb0);
                                *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(iVar1 + 0xb4);
                                uVar2 = *(undefined4 *)(iVar1 + 0xb9);
                                uVar3 = *(undefined4 *)(iVar1 + 0xbd);
                                *(undefined4 *)(param_1 + 0x81) = *(undefined4 *)(iVar1 + 0xb5);
                                *(undefined4 *)(param_1 + 0x85) = uVar2;
                                *(undefined4 *)(param_1 + 0x89) = uVar3;
                                *(undefined1 *)(param_1 + 0x8d) = *(undefined1 *)(iVar1 + 0xc1);
                                *(undefined1 *)(param_1 + 0x8e) = *(undefined1 *)(iVar1 + 0xc2);
                                *(undefined1 *)(param_1 + 0x8f) = *(undefined1 *)(iVar1 + 0xc3);
                                *(undefined2 *)(param_1 + 0x90) = *(undefined2 *)(iVar1 + 0xc4);
                                *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(iVar1 + 0xc6);
                                *(undefined2 *)(param_1 + 0x94) = *(undefined2 *)(iVar1 + 200);
                                *(undefined2 *)(param_1 + 0x96) = *(undefined2 *)(iVar1 + 0xca);
                                *(undefined2 *)(param_1 + 0x98) = *(undefined2 *)(iVar1 + 0xcc);
                                *(undefined1 *)(param_1 + 0x9a) = *(undefined1 *)(iVar1 + 0xce);
                              }
                              FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x24));
                              return 0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar2 = 0xfffffff8;
  }
  return uVar2;
}
