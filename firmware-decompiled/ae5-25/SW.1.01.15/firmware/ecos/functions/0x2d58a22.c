// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d57722、s、FUN_ram_02d559ea、FUN_ram_02d5fe22，使用字符串 "[GCU]: Enter:%s "，并访问全局量 LAB_ram_02d58b8e，根据条件分支处理。
// 名称：FUN_ram_02d58a22
// 地址：0x2d58a22
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d58a22(uint param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *pcVar4;
  int unaff_gp;
  char local_25;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  ushort local_1e;
  byte *local_1c;

  local_25 = '\x05';
  local_24 = 0;
  FUN_ram_02e6869e("[GCU]: Enter:%s \n","DVD_GCU_CALLBACK_CorrectPTTNByPGN");
  iVar1 = FUN_ram_02d57722(&local_25);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("GetDomain Failed\n");
    uVar3 = 0x1237;
LAB_ram_02d58b8e:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,
                     "DVD_GCU_CALLBACK_CorrectPTTNByPGN");
    return;
  }
  if (local_25 == '\x04') {
    FUN_ram_02d559ea(&local_24);
    FUN_ram_02e6869e("[GCU]: TTN:%d \n",local_24);
    iVar1 = FUN_ram_02d5fe22(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),local_24,&local_1c
                            );
    if (iVar1 < 0) {
      FUN_ram_02e6869e("Locate TTN Failed\n");
      uVar3 = 0x1248;
      goto LAB_ram_02d58b8e;
    }
    FUN_ram_02e6869e("[GCU]: PB_TY:%x \n",*local_1c);
    if ((*local_1c >> 6 & 1) == 0) {
      if (param_1 - 1 < 99) {
        FUN_ram_02d555d4(param_1);
      }
      pcVar4 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
      (*pcVar4)(2,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar4);
      pcVar2 = "[GCU]: New PTTN:%d \n";
    }
    else {
      local_22 = 0;
      local_20 = 0;
      local_1e = 0;
      FUN_ram_02d55a1c(&local_22);
      FUN_ram_02d55a4e(&local_20);
      FUN_ram_02e6869e("[GCU]: VTS_TTN:%d dPGCN:%d \n",local_22,local_20);
      iVar1 = FUN_ram_02d62644(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),local_22,
                               local_20,param_1,&local_1e);
      if (iVar1 < 0) {
        FUN_ram_02e6869e("Get PTTN Eror\n");
        uVar3 = 0x126b;
        goto LAB_ram_02d58b8e;
      }
      if (local_1e - 1 < 999) {
        FUN_ram_02d555d4();
      }
      pcVar4 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
      (*pcVar4)(2,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar4);
      pcVar2 = "[GCU]: New PTTN2:%d \n";
      param_1 = (uint)local_1e;
    }
    FUN_ram_02e6869e(pcVar2,param_1);
  }
  return;
}
