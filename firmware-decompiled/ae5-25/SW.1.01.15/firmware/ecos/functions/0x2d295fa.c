// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d1acd0、FUN_ram_02ddbdf0、FUN_ram_02e6869e，使用字符串 "CMA Wrapper Sem"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d295fa
// 地址：0x2d295fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d295fa(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x29f8) == 0) {
    puVar2 = (undefined4 *)FUN_ram_02d1b476(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_ram_02d10b6c(puVar2,0,0x10);
      *puVar2 = 0;
      iVar3 = FUN_ram_02d1acd0("CMA Wrapper Sem",1,1,puVar2 + 2);
      if (iVar3 == 0) {
        iVar3 = FUN_ram_02d1acd0("CMA Wrapper MFD Sem",1,1,puVar2 + 3);
        if (iVar3 == 0) {
          *(undefined4 **)(unaff_gp + -0x29f8) = puVar2;
          uVar4 = FUN_ram_02ddbdf0();
          *(undefined4 *)(unaff_gp + -0x2a6c) = uVar4;
          return;
        }
        FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! create semaphore(CMA Wrapper MFD) failed!\n",
                         "CMA_Wrapper_Init",0x4b);
        FUN_ram_02d1ad52(puVar2[2]);
      }
      else {
        FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! create semaphore(CMA Wrapper) failed!\n",
                         "CMA_Wrapper_Init",0x44);
      }
      FUN_ram_02d1b5be(puVar2);
      return;
    }
    pcVar1 = "[CMA Wrapper] [%s:%d] ERROR! allocate fail\n";
    uVar4 = 0x3b;
  }
  else {
    pcVar1 = "[CMA Wrapper] [%s:%d] ERROR! \n";
    uVar4 = 0x34;
  }
  FUN_ram_02e6869e(pcVar1,"CMA_Wrapper_Init",uVar4);
  return;
}
