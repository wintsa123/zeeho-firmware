// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d5fe22、s、FUN_ram_02d55b4a、FUN_ram_02d55b7c，使用字符串 "On JUMP TTN:[%d] "，并访问全局量 LAB_ram_02d596b8，根据条件分支处理。
// 名称：FUN_ram_02d5957e
// 地址：0x2d5957e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5957e(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int unaff_gp;
  undefined2 local_24;
  ushort local_22;
  undefined2 local_20;
  ushort local_1e;
  int local_1c;

  local_24 = 0;
  FUN_ram_02e6869e("On JUMP TTN:[%d]\n",param_1);
  iVar1 = FUN_ram_02d5fe22(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),param_1,&local_1c);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("Locate TTN Failed\n");
    uVar3 = 0xf01;
LAB_ram_02d596b8:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"_DVD_GCU_OnJumpTT");
  }
  else {
    local_20 = 0;
    local_1e = 0;
    FUN_ram_02d55b4a(&local_20);
    FUN_ram_02d55b7c(&local_1e);
    if ((local_1e & 0xf) == 0xf) {
LAB_ram_02d59686:
      iVar1 = FUN_ram_02d594a6(*(undefined4 *)(unaff_gp + -0x25b4),*(undefined1 *)(local_1c + 6));
      if (iVar1 < 0) {
        FUN_ram_02e6869e("Locate VTSI Failed\n");
        uVar3 = 0xf2b;
        goto LAB_ram_02d596b8;
      }
      FUN_ram_02d62596(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),
                       *(undefined1 *)(local_1c + 7),&local_24);
      FUN_ram_02e6869e("On JumpTT: Transfered Target: VTSN:[%d] VTS_TTN:[%d] PGCN:[%d]\n",
                       *(undefined1 *)(local_1c + 6),*(undefined1 *)(local_1c + 7),local_24);
      iVar1 = FUN_ram_02d57c14(local_24);
      if ((param_2 != 0) && (iVar2 = FUN_ram_02d597b6(param_1), iVar2 != 0)) {
        return;
      }
      if (iVar1 != 0) {
        iVar2 = FUN_ram_02d581ea(iVar1,5,param_1);
        if (iVar2 != 0) {
          return;
        }
        iVar1 = FUN_ram_02d54c76(iVar1);
        if (iVar1 == 0) {
          FUN_ram_02d580c4(2,4);
          FUN_ram_02d55522(param_1);
          FUN_ram_02d57cdc();
          FUN_ram_02d5555e(*(undefined1 *)(local_1c + 7));
          FUN_ram_02d5559a(local_24);
          pcVar4 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
          (*pcVar4)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar4);
          return;
        }
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xf43,"_DVD_GCU_OnJumpTT");
        goto LAB_ram_02d597ae;
      }
      uVar3 = 0xf58;
    }
    else {
      iVar1 = FUN_ram_02d60054(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                               *(undefined1 *)(local_1c + 6),local_20,local_1e & 0xf,&local_22);
      if (iVar1 != 0) {
        if (iVar1 == -2) {
          FUN_ram_02e6869e("Parental ACQ Error\n");
          uVar3 = 0xf22;
          goto LAB_ram_02d596b8;
        }
        goto LAB_ram_02d59686;
      }
      if ((*(ushort *)(local_1c + 4) & local_22) != 0) goto LAB_ram_02d59686;
      iVar1 = FUN_ram_02d581ea(0xffffffff,5,param_1);
      if (iVar1 != 0) {
        return;
      }
      FUN_ram_02e6869e("Parental Check Failed\n");
      uVar3 = 0xf1a;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"_DVD_GCU_OnJumpTT");
  }
LAB_ram_02d597ae:
  FUN_ram_02d580c4(0,0);
  return;
}
