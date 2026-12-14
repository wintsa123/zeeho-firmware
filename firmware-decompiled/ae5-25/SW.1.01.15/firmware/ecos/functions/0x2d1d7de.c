// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1aff2、FUN_ram_02e6869e、FUN_ram_02e6c0e8、FUN_ram_02d1d2ba、FUN_ram_02d1b06c，使用字符串 "Check linux test info "，并访问全局量 DAT_ram_02e79ccc，根据条件分支处理。
// 名称：FUN_ram_02d1d7de
// 地址：0x2d1d7de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1d7de(void)

{
  int iVar1;
  undefined *puVar2;
  int unaff_gp;
  undefined1 auStack_30 [32];

  while (*(int *)(unaff_gp + -0x6bd4) != 1) {
    FUN_ram_02d1aff2(500);
  }
  FUN_ram_02e6869e("Check linux test info\n");
  if (*(int *)(unaff_gp + -0x6bf0) == 0xff) {
    FUN_ram_02e6869e("Start eCos test..\n");
    FUN_ram_02e6869e("single..\n");
    FUN_ram_02e6c0e8(auStack_30,"c 400 4");
    iVar1 = FUN_ram_02d1d2ba(auStack_30);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("regs..\n");
      FUN_ram_02e6c0e8(auStack_30,"c 0 401 401 0 48 1");
      iVar1 = FUN_ram_02d1d2ba(auStack_30);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("dram..\n");
        FUN_ram_02e6c0e8(auStack_30,&DAT_ram_02e79ccc);
        iVar1 = FUN_ram_02d1d2ba(auStack_30);
        if (iVar1 == 0) {
          FUN_ram_02e6869e("big mem..\n");
          FUN_ram_02e6869e("\tTest Not support len > 4KB..\n");
          FUN_ram_02e6c0e8(auStack_30,"c 0 403 403 4085 4085 1");
          iVar1 = FUN_ram_02d1d2ba(auStack_30);
          if (iVar1 == -5) {
            FUN_ram_02e6869e("muti thread..\n");
            *(undefined4 *)(unaff_gp + -0x6bd8) = 0;
            FUN_ram_02e6c0e8(auStack_30,"b 10000 8");
            iVar1 = FUN_ram_02d1d2ba(auStack_30);
            if (iVar1 == 0) {
              while (*(int *)(unaff_gp + -0x6bd8) < 8) {
                FUN_ram_02d1aff2(200);
              }
              FUN_ram_02e6869e("Performace..\n");
              FUN_ram_02e6c0e8(auStack_30,"p");
              iVar1 = FUN_ram_02d1d2ba(auStack_30);
              if (iVar1 == 0) {
                FUN_ram_02e6869e("Diretct mbox..\n");
                FUN_ram_02e6c0e8(auStack_30,"m 8 10");
                iVar1 = FUN_ram_02d1d2ba(auStack_30);
                if (iVar1 == 0) {
                  FUN_ram_02e6869e("\nTimeout test .\n");
                  FUN_ram_02e6869e(
                                  "handler cost 100ms, user timeout=10 (change to 7000~ ),so user is 7000 \n"
                                  );
                  FUN_ram_02e6c0e8(auStack_30,"c  491 4 t 10");
                  iVar1 = FUN_ram_02d1d2ba(auStack_30);
                  if (iVar1 == 0) {
                    FUN_ram_02e6869e(
                                    "handler cost 500ms, user timeout=1000 (change to 7000~ ),so user is 7000 \n"
                                    );
                    FUN_ram_02e6c0e8(auStack_30,"c  495 4 t 1000");
                    iVar1 = FUN_ram_02d1d2ba(auStack_30);
                    if (iVar1 == 0) {
                      FUN_ram_02e6869e("handler cost 7000ms, user timeout is 10000 \n");
                      FUN_ram_02e6c0e8(auStack_30,"c  496 4 t 10000");
                      iVar1 = FUN_ram_02d1d2ba(auStack_30);
                      if (iVar1 == 0) {
                        FUN_ram_02e6869e("handler cost 7000, user timeout is 7000, should timeout\n"
                                        );
                        FUN_ram_02e6c0e8(auStack_30,"c  496 4 t 7000");
                        iVar1 = FUN_ram_02d1d2ba(auStack_30);
                        iVar1 = -(uint)(iVar1 != -8);
                        goto LAB_ram_02d1da12;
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
  else {
    FUN_ram_02e6869e("Linux direct mbox fail:%x !=0xFF\n");
  }
  iVar1 = -1;
LAB_ram_02d1da12:
  *(undefined4 *)(unaff_gp + -0x6bd4) = 2;
  if (iVar1 == 0) {
    puVar2 = &DAT_ram_02e79c38;
  }
  else {
    puVar2 = &DAT_ram_02e79c3c;
  }
  FUN_ram_02e6869e("\n\n\t eCos Test end , result=%s\n",puVar2);
  iVar1 = FUN_ram_02d1b06c();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_auto_test_thread",0x1ba);
  }
  return;
}
