// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02d55704，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d580c4
// 地址：0x2d580c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d580c4(uint param_1,uint param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x26b,"_DVD_GCU_SetSpaceDomain");
    return 0xfffffffd;
  }
  if (param_1 < 3) {
    if (param_2 < 5) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x14),0xffffffff);
      iVar3 = *(int *)(unaff_gp + -0x25b4);
      cVar2 = *(char *)(iVar3 + 0x2c);
      if (iVar3 == 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x23e,
                         "_DVD_GCU_GetStoreParentalLevel");
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x256,
                         "_DVD_GCU_CheckReStoreParentalLevel");
      }
      else {
        FUN_ram_02d1adfc(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
        sVar1 = *(short *)(*(int *)(unaff_gp + -0x25b4) + 0x32);
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x1c));
        if ((((sVar1 != 0) && (cVar2 != '\0')) && (param_1 == 0)) &&
           (iVar3 = FUN_ram_02d55704(sVar1), iVar3 == 0)) {
          FUN_ram_02d576d6();
        }
      }
      iVar3 = *(int *)(unaff_gp + -0x25b4);
      *(char *)(iVar3 + 0x2c) = (char)param_1;
      *(char *)(iVar3 + 0x2d) = (char)param_2;
      if (param_1 == 2) {
        uVar4 = **(undefined1 **)(iVar3 + 0x3c);
      }
      else {
        uVar4 = 0;
      }
      FUN_ram_02d54c6a(param_2,uVar4);
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x14));
      return 0;
    }
    uVar5 = 0x277;
  }
  else {
    uVar5 = 0x271;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar5,"_DVD_GCU_SetSpaceDomain");
  return 0xfffffffa;
}
