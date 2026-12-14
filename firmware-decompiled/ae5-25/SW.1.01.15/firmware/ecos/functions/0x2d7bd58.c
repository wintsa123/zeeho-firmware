// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6a3fa、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02e6e7e8，使用字符串 "track_%03d.mp3"，并访问全局量 DAT_ram_02e8de2c，根据条件分支处理。
// 名称：FUN_ram_02d7bd58
// 地址：0x2d7bd58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bd58(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_188;
  undefined1 auStack_184 [100];
  undefined1 auStack_120 [256];

  iVar3 = *(int *)(unaff_gp + -0x1e1f4);
  local_188 = 0xff;
  iVar4 = iVar3 + 0x110;
  FUN_ram_02d10b6c(auStack_184,0,100);
  iVar5 = 1;
  while( true ) {
    FUN_ram_02e6a3fa(auStack_184,"track_%03d.mp3",iVar5);
    FUN_ram_02d10b6c(auStack_120,0,0x100);
    FUN_ram_02e6c0e8(auStack_120,*(int *)(unaff_gp + -0x1e1f4) + 0x48);
    FUN_ram_02e6c0a2(auStack_120,&DAT_ram_02e8de2c);
    FUN_ram_02e6c0a2(auStack_120,auStack_184);
    iVar1 = FUN_ram_02e6e7e8(auStack_120,1);
    *(int *)(iVar3 + 0x44) = iVar1;
    if (iVar1 < 0) break;
    FUN_ram_02e6ecc0();
    iVar5 = iVar5 + 1;
  }
  FUN_ram_02e6869e("[CDDA_RIP]Creat file:%s\n",auStack_120);
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  iVar5 = iVar1 + 0x110;
  FUN_ram_02e6c0e8(iVar1 + 0xac,auStack_184);
  FUN_ram_02e6c0e8(iVar5,iVar1 + 0x48);
  FUN_ram_02e6c0a2(iVar5,&DAT_ram_02e8de2c);
  FUN_ram_02e6c0a2(iVar5,auStack_184);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("[CDDA_RIP]File name is null\n");
    return 0xfffffffc;
  }
  FUN_ram_02e6869e("[CDDA_RIP]Creat file:%s\n",iVar4);
  iVar4 = FUN_ram_02e6e7e8(iVar4,0x4a);
  *(int *)(iVar3 + 0x44) = iVar4;
  if (iVar4 < 0) {
    uVar2 = 0x3fd;
LAB_ram_02d7becc:
    FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",uVar2,"_CDDA_Rip_CreateFile"
                    );
    *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x200) = 4;
  }
  else {
    lVar6 = FUN_ram_02e6ed08(iVar4,*(int *)(unaff_gp + -0x1e1f4),
                             *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x1e8) + -1,0,0);
    if (lVar6 == 0) {
      uVar7 = FUN_ram_02e6eca4(*(undefined4 *)(iVar3 + 0x44),&local_188,4);
      if ((int)uVar7 < 0) {
        uVar2 = 0x40f;
        goto LAB_ram_02d7becc;
      }
      iVar3 = FUN_ram_02e6ed08(*(undefined4 *)(iVar3 + 0x44),(int)((ulonglong)uVar7 >> 0x20),0,0,0);
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = 0x419;
    }
    else {
      uVar2 = 0x407;
    }
    FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",uVar2,"_CDDA_Rip_CreateFile"
                    );
  }
  return 0xfffffff3;
}
