// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d73ade、FUN_ram_02e6869e、s、FUN_ram_02d10b6c、FUN_ram_02d5fd70，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5b4d4
// 地址：0x2d5b4d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5b4d4(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int unaff_gp;

  iVar4 = *(int *)(unaff_gp + -0x25b4);
  uVar1 = FUN_ram_02d73ade(0x5c);
  *(undefined4 *)(iVar4 + 0x38) = uVar1;
  iVar4 = *(int *)(unaff_gp + -0x25b4);
  if (*(int *)(iVar4 + 0x38) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xc73,"DVD_GCU_LoadVMGStruct");
  }
  else {
    FUN_ram_02d10b6c(*(int *)(iVar4 + 0x38),0,0x5c);
    iVar2 = *(int *)(iVar4 + 0x38);
    *(undefined4 *)(iVar2 + 0x54) = 0;
    if (*(int *)(iVar4 + 0x4c) != 0) {
      *(int *)(iVar2 + 0x54) = *(int *)(iVar4 + 0x4c);
    }
    iVar4 = FUN_ram_02d5fd70();
    if (-1 < iVar4) {
      return 0;
    }
    FUN_ram_02d73b5c(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38));
    *(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38) = 0;
    FUN_ram_02e6869e("Load VMG Failed\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xc86,"DVD_GCU_LoadVMGStruct");
    FUN_ram_02d580c4(0,0);
    FUN_ram_02d593da(0,0);
    pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
    (*pcVar3)(4,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar3);
  }
  return 0xffffffff;
}
