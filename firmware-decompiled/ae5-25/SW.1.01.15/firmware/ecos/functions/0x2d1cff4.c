// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d246fc、FUN_ram_02e6c0e8、FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02d1b1be，使用字符串 "<IPC> get +++ "，并访问全局量 LAB_ram_02d1d014，根据条件分支处理。
// 名称：FUN_ram_02d1cff4
// 地址：0x2d1cff4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1cff4(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;
  undefined1 local_b0 [128];

  local_b0[0] = 0;
  uVar4 = FUN_ram_02d246fc(0,0);
  if ((uVar4 & 1) == 0) goto LAB_ram_02d1d014;
  if (param_1 == 2) {
    FUN_ram_02e6c0e8(local_b0,"<IPC> get +++\n");
    iVar7 = 0xe;
  }
  else {
    iVar7 = 0;
    if (param_1 == 8) {
      FUN_ram_02e6c0e8(local_b0,"<IPC> send +++\n");
      iVar7 = 0xf;
    }
  }
  FUN_ram_02e6c0e8(local_b0 + iVar7,&DAT_ram_02e797bc);
  iVar7 = FUN_ram_02d1bf1a();
  if ((iVar7 == 0) && (iVar7 = FUN_ram_02d1bf28(), iVar7 == 0)) {
    iVar7 = FUN_ram_02d1b1be();
    iVar7 = FUN_ram_02e6a3fa(local_b0 + 1,"[%s] ",iVar7 + 0x104);
    iVar7 = iVar7 + 1;
  }
  else {
    FUN_ram_02e6c0e8(local_b0 + 1,"[dsr]\t ");
    iVar7 = 8;
  }
  bVar1 = *(byte *)((int)param_2 + 0xb);
  uVar8 = (uint)bVar1;
  uVar4 = uVar8 & 0xffffff80;
  iVar3 = param_2[2];
  iVar5 = param_2[2];
  uVar6 = *(uint *)(unaff_gp + -0x6bd0);
  if ((bVar1 & 0x80) == 0) {
    bVar2 = *(byte *)((int)param_2 + 10);
    if (uVar6 != 0) {
      if (uVar6 != ((uint)bVar2 | (uVar8 & 1) << 8)) goto LAB_ram_02d1d1c4;
      iVar5 = param_2[1];
      *(int *)(unaff_gp + -0x20e08) = *param_2;
      *(int *)(unaff_gp + -0x20e04) = iVar5;
    }
    iVar5 = FUN_ram_02e6a3fa(local_b0 + iVar7,"\t [%s] t:%d rsv:%d srv:%d cmd:%3d len:%5d ",
                             &DAT_ram_02e79818,bVar1 >> 5 & 3,bVar1 >> 4 & 1,(uVar8 & 0xf) >> 1,
                             (uint)bVar2 | (uVar8 & 1) << 8,(short)iVar3);
LAB_ram_02d1d1b8:
    iVar7 = iVar7 + iVar5;
    uVar4 = 1;
  }
  else {
    if (uVar6 == 0) {
LAB_ram_02d1d110:
      iVar5 = FUN_ram_02e6a3fa(local_b0 + iVar7,"\t [%s] ret:%x len:%5d ",&DAT_ram_02e797e8,
                               (uint)*(byte *)((int)param_2 + 10) | (uVar8 & 0xf) << 8,(short)iVar5)
      ;
      goto LAB_ram_02d1d1b8;
    }
    if ((*(int *)(unaff_gp + -0x20e08) == *param_2) && (*(int *)(unaff_gp + -0x20e04) == param_2[1])
       ) {
      if ((param_1 == 5) || (param_1 == 0xe)) {
        *(undefined4 *)(unaff_gp + -0x20e08) = 0;
        *(undefined4 *)(unaff_gp + -0x20e04) = 0;
      }
      goto LAB_ram_02d1d110;
    }
    uVar4 = 0;
  }
LAB_ram_02d1d1c4:
  if (*(ushort *)(param_2 + 2) < 0x3d) {
    FUN_ram_02e6c0e8(local_b0 + iVar7,"data:regs|chunk ");
    iVar7 = iVar7 + 0x10;
  }
  else {
    iVar5 = FUN_ram_02e6a3fa(local_b0 + iVar7,"data:%p ",param_2[6]);
    iVar7 = iVar7 + iVar5;
  }
  FUN_ram_02e6a3fa(local_b0 + iVar7,"H:%llx %d [%s]\n",*param_2,param_2[1],param_1,
                   (&PTR_s_IPC_REC_USER_STATUS_CMD_ram_02e79ee8_ram_02e7a084)[param_1]);
  if (uVar4 == 0) {
    return 0;
  }
LAB_ram_02d1d014:
  FUN_ram_02e6869e("%s",local_b0);
  uVar4 = FUN_ram_02d246fc(0,0);
  if (((uVar4 >> 1 & 1) != 0) && (((param_1 == 3 || (param_1 == 8)) || (param_1 == 0xe)))) {
    iVar7 = *(int *)(unaff_gp + -0x20e0c);
    uVar4 = (uint)*(ushort *)(param_2 + 2);
    if (iVar7 != 0) {
      uVar4 = uVar4 * ((int)uVar4 < iVar7) | iVar7 * (uint)(iVar7 <= (int)uVar4);
    }
    if (uVar4 < 0x3d) {
      param_2 = param_2 + 5;
    }
    else {
      param_2 = (int *)param_2[6];
    }
    FUN_ram_02d1c7e0(param_2);
  }
  return 0;
}
