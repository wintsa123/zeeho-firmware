// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、s、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d1b5be，使用字符串 "[DVD GCU] Entering %s() "，并访问全局量 LAB_ram_02d58ff2，根据条件分支处理。
// 名称：FUN_ram_02d58cf4
// 地址：0x2d58cf4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d58cf4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_gp;

  FUN_ram_02e6869e("[DVD GCU] Entering %s()\n","DVD_GCU_Initialize");
  if ((*(int *)(unaff_gp + -0x25b4) != 0) && (*(int *)(unaff_gp + -0x25b8) != 0)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x46e,"DVD_GCU_Initialize");
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)FUN_ram_02d1b476(0x168);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0x475;
    goto LAB_ram_02d58ff2;
  }
  FUN_ram_02d10b6c(puVar1,0,0x168);
  iVar2 = FUN_ram_02d1b476(0x2144);
  if (iVar2 == 0) {
    FUN_ram_02d1b5be(puVar1);
    uVar4 = 0x47e;
    goto LAB_ram_02d58ff2;
  }
  FUN_ram_02d10b6c(iVar2,0,0x2144);
  iVar3 = FUN_ram_02d1b476(0x10);
  *(int *)(unaff_gp + -0x25bc) = iVar3;
  if (iVar3 == 0) {
    FUN_ram_02d1b5be(puVar1);
    FUN_ram_02d1b5be(iVar2);
    uVar4 = 0x488;
    goto LAB_ram_02d58ff2;
  }
  FUN_ram_02d10b6c(iVar3,0,0x10);
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x48f,"DVD_GCU_Initialize");
  iVar3 = FUN_ram_02d1a7ec("GCU Queue",8,2,1,puVar1 + 3);
  if (iVar3 == 0) {
    iVar3 = FUN_ram_02d1acd0("GCU UO Sem",1,1,puVar1 + 4);
    if (iVar3 == 0) {
      iVar3 = FUN_ram_02d1acd0("GCU State Sem",1,1,puVar1 + 5);
      if (iVar3 == 0) {
        iVar3 = FUN_ram_02d1acd0("GCU TransitionState Sem",1,1,puVar1 + 6);
        if (iVar3 != 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xbc,
                           "_DVD_GCU_CreateDataStructure");
LAB_ram_02d58f5e:
          FUN_ram_02d1ad52(puVar1[5]);
          goto LAB_ram_02d58f64;
        }
        iVar3 = FUN_ram_02d1acd0("GCU Set Store PML Sem",1,1,puVar1 + 7);
        if (iVar3 != 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xd4,
                           "_DVD_GCU_CreateDataStructure");
LAB_ram_02d58f58:
          FUN_ram_02d1ad52(puVar1[6]);
          goto LAB_ram_02d58f5e;
        }
        iVar3 = FUN_ram_02d1acd0("GCU SyncUO Sem",1,0,puVar1 + 8);
        if (iVar3 != 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xe1,
                           "_DVD_GCU_CreateDataStructure");
          FUN_ram_02d1ad52(puVar1[7]);
          goto LAB_ram_02d58f58;
        }
        iVar3 = FUN_ram_02d1acd0("GCU Shuffle Sem",1,1,puVar1 + 9);
        if (iVar3 == 0) {
          iVar3 = FUN_ram_02d54c4e(puVar1[3],FUN_ram_02d58a22,FUN_ram_02d587d6,FUN_ram_02d5889e,
                                   FUN_ram_02d58960,FUN_ram_02d5726a,param_1);
          if (iVar3 < 0) {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x49f,"DVD_GCU_Initialize");
            FUN_ram_02d57320(puVar1);
            FUN_ram_02d1b5be(puVar1);
            FUN_ram_02d1b5be(iVar2);
            FUN_ram_02d1b5be(*(undefined4 *)(unaff_gp + -0x25bc));
            *(undefined4 *)(unaff_gp + -0x25bc) = 0;
            return 0xfffffffe;
          }
          puVar1[0x12] = &LAB_ram_02d600d0;
          puVar1[0x11] = param_2;
          *(undefined4 **)(unaff_gp + -0x25b4) = puVar1;
          uVar4 = *param_1;
          uVar5 = param_1[1];
          uVar6 = param_1[2];
          *(int *)(unaff_gp + -0x25b8) = iVar2;
          *puVar1 = uVar4;
          puVar1[1] = uVar5;
          puVar1[2] = uVar6;
          *(undefined1 **)(unaff_gp + 0x7a90) = &LAB_ram_02d5bec8;
          *(undefined4 **)(unaff_gp + 0x7a94) = puVar1;
          uVar4 = FUN_ram_02d19f98("GCU Thread");
          puVar1[10] = uVar4;
          FUN_ram_02d1a0f2();
          while (*(char *)(puVar1 + 0x10) == '\0') {
            FUN_ram_02d1aff2(1);
          }
          return 0;
        }
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xee,
                         "_DVD_GCU_CreateDataStructure");
        FUN_ram_02d1ad52(puVar1[7]);
        FUN_ram_02d1ad52(puVar1[6]);
        FUN_ram_02d1ad52(puVar1[5]);
        FUN_ram_02d1ad52(puVar1[4]);
        uVar4 = puVar1[8];
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xb2,
                         "_DVD_GCU_CreateDataStructure");
LAB_ram_02d58f64:
        uVar4 = puVar1[4];
      }
      FUN_ram_02d1ad52(uVar4);
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xaa,"_DVD_GCU_CreateDataStructure")
      ;
    }
    FUN_ram_02d1a8e6(puVar1[3]);
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xa3,"_DVD_GCU_CreateDataStructure");
  }
  FUN_ram_02d1b5be(puVar1);
  FUN_ram_02d1b5be(iVar2);
  FUN_ram_02d1b5be(*(undefined4 *)(unaff_gp + -0x25bc));
  *(undefined4 *)(unaff_gp + -0x25bc) = 0;
  uVar4 = 0x498;
LAB_ram_02d58ff2:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"DVD_GCU_Initialize");
  return 0xfffffffe;
}
