// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02d1aee0、FUN_ram_02e6869e、FUN_ram_02d1ad52，使用字符串 "EPIC_SEM"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dccf2c
// 地址：0x2dccf2c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dccf2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x80) == 0) {
    *(undefined4 *)(unaff_gp + 0x80) = 1;
    *(int *)(unaff_gp + 0x7c) = param_1;
    if (param_1 == 0) {
      iVar1 = FUN_ram_02d1acd0("EPIC_SEM",10,0,unaff_gp + 0x88);
      if (iVar1 == 0) {
        iVar1 = FUN_ram_02d1acd0("EPIC_SEM",10,1,unaff_gp + 0x90);
        if (iVar1 == 0) {
          iVar1 = FUN_ram_02d1acd0("EPIC_EXITSEM",10,0,unaff_gp + 0x8c);
          if (iVar1 == 0) {
            iVar1 = FUN_ram_02d1aee0("EIPC_TASK",FUN_ram_02dcce88,unaff_gp + 0x78,10,0x1000,1,
                                     unaff_gp + 0x84);
            if (iVar1 == 0) {
              *(undefined4 *)(unaff_gp + 0x2b0) = 0;
              *(undefined4 *)(unaff_gp + 0x2b4) = 0;
              return 0;
            }
            FUN_ram_02e6869e("[ES][Err][%s:%d]%s","EIPC_Init",0x132,"Task Create Failed!!\n");
            FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + 0x88));
            FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + 0x90));
            uVar2 = *(undefined4 *)(unaff_gp + 0x8c);
          }
          else {
            FUN_ram_02e6869e("[ES][Err][%s:%d]%s","EIPC_Init",0x11f,"Semaphore Create Failed!!\n");
            FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + 0x88));
            uVar2 = *(undefined4 *)(unaff_gp + 0x90);
          }
          FUN_ram_02d1ad52(uVar2);
          *(undefined4 *)(unaff_gp + 0x7c) = 0;
          *(undefined4 *)(unaff_gp + 0x80) = 0;
          return 0xffffffff;
        }
        FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + 0x88));
        *(undefined4 *)(unaff_gp + 0x7c) = 0;
        uVar2 = 0x118;
        *(undefined4 *)(unaff_gp + 0x80) = 0;
      }
      else {
        *(undefined4 *)(unaff_gp + 0x7c) = 0;
        uVar2 = 0x10e;
        *(undefined4 *)(unaff_gp + 0x80) = 0;
      }
      pcVar3 = "Semaphore Create Failed!!\n";
    }
    else {
      *(undefined4 *)(unaff_gp + 0x7c) = 0;
      *(undefined4 *)(unaff_gp + 0x80) = 0;
      uVar2 = 0x105;
      pcVar3 = "not support this function in ecos now\n";
    }
  }
  else {
    uVar2 = 0xfa;
    pcVar3 = "eipc is inited\n";
  }
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","EIPC_Init",uVar2,pcVar3);
  return 0xffffffff;
}
