// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d625da、FUN_ram_02d5fe48、FUN_ram_02d57c14、FUN_ram_02d597b6，使用字符串 "On JUMP VTS_PTT: VTS_TTN[%d] PTTN[%d] "，根据条件分支处理。
// 名称：FUN_ram_02d5993c
// 地址：0x2d5993c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5993c(uint param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;
  char local_25;
  undefined2 local_24;
  short local_22;

  uVar5 = param_1 & 0x7f;
  uVar4 = (param_1 & 0x3ffffff) >> 0x10;
  local_24 = 0;
  local_25 = '\0';
  local_22 = 0;
  FUN_ram_02e6869e("On JUMP VTS_PTT: VTS_TTN[%d] PTTN[%d]\n",uVar5,uVar4);
  FUN_ram_02d625da(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),uVar5,uVar4,&local_24,
                   &local_25);
  FUN_ram_02d5fe48(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                   **(undefined1 **)(*(int *)(unaff_gp + -0x25b4) + 0x3c),uVar5,&local_22);
  FUN_ram_02e6869e("On Jump VTS_PTT: Transfered Target: TTN:[%d] PGCN:[%d] PGN[%d]\n",local_22,
                   local_24,local_25);
  iVar1 = FUN_ram_02d57c14(local_24);
  iVar2 = FUN_ram_02d597b6(local_22);
  if (iVar2 == 0) {
    if ((iVar1 == 0) || (local_25 == '\0')) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1194,"_DVD_GCU_OnJumpVTS_PTT");
    }
    else {
      iVar2 = FUN_ram_02d581ea(iVar1,4,param_1);
      if (iVar2 != 0) {
        return;
      }
      iVar1 = FUN_ram_02d54c92(iVar1,local_25,0);
      if (iVar1 == 0) {
        FUN_ram_02d580c4(2,4);
        if (local_22 != 0) {
          FUN_ram_02d55522();
          FUN_ram_02d57cdc();
          pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
          (*pcVar3)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar3);
        }
        FUN_ram_02d5555e(uVar5);
        FUN_ram_02d5559a(local_24);
        return;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x117b,"_DVD_GCU_OnJumpVTS_PTT");
    }
    FUN_ram_02d580c4(0,0);
  }
  return;
}
