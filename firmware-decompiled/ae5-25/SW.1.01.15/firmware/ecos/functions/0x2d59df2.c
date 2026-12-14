// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5fe22、FUN_ram_02e6869e、s、FUN_ram_02d55b4a、FUN_ram_02d55b7c，使用字符串 "Locate TTN Failed "，并访问全局量 LAB_ram_02d59f24，根据条件分支处理。
// 名称：FUN_ram_02d59df2
// 地址：0x2d59df2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d59df2(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int unaff_gp;
  ushort local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  ushort local_26;
  int local_24;

  local_2a = 0;
  iVar1 = FUN_ram_02d5fe22(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),param_1 >> 0x18,
                           &local_24);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("Locate TTN Failed\n");
    uVar4 = 0x12ec;
LAB_ram_02d59f24:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"_DVD_GCU_OnTimePlay_Play");
  }
  else {
    local_28 = 0;
    local_26 = 0;
    FUN_ram_02d55b4a(&local_28);
    FUN_ram_02d55b7c(&local_26);
    if ((local_26 & 0xf) == 0xf) {
LAB_ram_02d59ef2:
      iVar1 = FUN_ram_02d594a6(*(undefined4 *)(unaff_gp + -0x25b4),*(undefined1 *)(local_24 + 6));
      if (iVar1 < 0) {
        FUN_ram_02e6869e("Locate VTSI Failed\n");
        uVar4 = 0x1314;
        goto LAB_ram_02d59f24;
      }
      FUN_ram_02d62596(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),
                       *(undefined1 *)(local_24 + 7),&local_2a);
      FUN_ram_02e6869e("On JumpTT: Transfered Target: VTSN:[%d] VTS_TTN:[%d] PGCN:[%d]\n",
                       *(undefined1 *)(local_24 + 6),*(undefined1 *)(local_24 + 7),local_2a);
      iVar1 = FUN_ram_02d57c14(local_2a);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x133a,"_DVD_GCU_OnTimePlay_Play")
        ;
      }
      else {
        iVar2 = FUN_ram_02d581ea(iVar1,0xb,param_1);
        if (iVar2 != 0) {
          return;
        }
        iVar1 = FUN_ram_02d54cb2(iVar1,param_1 & 0xffffff,0);
        if (iVar1 == 0) {
          FUN_ram_02d55522(param_1 >> 0x18);
          FUN_ram_02d57cdc();
          pcVar5 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
          (*pcVar5)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar5);
          FUN_ram_02d5555e(*(undefined1 *)(local_24 + 7));
          FUN_ram_02d5559a(local_2a);
          uVar3 = 2;
          uVar4 = 4;
          goto LAB_ram_02d5a00a;
        }
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1333,"_DVD_GCU_OnTimePlay_Play")
        ;
      }
    }
    else {
      iVar1 = FUN_ram_02d60054(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                               *(undefined1 *)(local_24 + 6),local_28,local_26 & 0xf,&local_2c);
      if (iVar1 != 0) {
        if (iVar1 == -2) {
          FUN_ram_02e6869e("Parental ACQ Error\n");
          uVar4 = 0x130b;
          goto LAB_ram_02d59f24;
        }
        goto LAB_ram_02d59ef2;
      }
      if ((*(ushort *)(local_24 + 4) & local_2c) != 0) goto LAB_ram_02d59ef2;
      iVar1 = FUN_ram_02d581ea(0xffffffff,0xb,param_1);
      if (iVar1 != 0) {
        return;
      }
      FUN_ram_02e6869e("Parental Check Failed\n");
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1303,"_DVD_GCU_OnTimePlay_Play");
    }
  }
  uVar3 = 0;
  uVar4 = uVar3;
LAB_ram_02d5a00a:
  FUN_ram_02d580c4(uVar3,uVar4);
  return;
}
