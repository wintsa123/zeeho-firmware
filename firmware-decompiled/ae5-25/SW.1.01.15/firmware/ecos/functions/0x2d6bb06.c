// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be、FUN_ram_02d10b6c、FUN_ram_02d6c330、FUN_ram_02e6c0e8、FUN_ram_02d7511a，使用字符串 "%s(%d):%s(): error! "，并访问全局量 DAT_ram_02e8de2c，根据条件分支处理。
// 名称：FUN_ram_02d6bb06
// 地址：0x2d6bb06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6bb06(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int unaff_gp;
  undefined8 uVar5;
  longlong lVar6;
  int local_6c;
  undefined1 *local_68;
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [32];

  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_ram_02d1b5be();
  }
  FUN_ram_02d10b6c(auStack_64,0,0x14);
  iVar1 = FUN_ram_02d6c330(0x422);
  FUN_ram_02d10b6c(auStack_50,0,0x20);
  uVar4 = *(undefined4 *)(unaff_gp + -0x2550);
  FUN_ram_02e6c0e8(auStack_50,uVar4);
  local_6c = iVar1;
  local_68 = auStack_64;
  iVar2 = FUN_ram_02d7511a(uVar4,0x2004,&local_6c,0);
  if (iVar2 == 0) {
    FUN_ram_02e6c0a2(auStack_50,&DAT_ram_02e8de2c);
    FUN_ram_02e6c0a2(auStack_50,auStack_64);
    uVar5 = FUN_ram_02e6e7e8(auStack_50,1);
    if ((int)uVar5 < 0) {
      *(int *)(unaff_gp + -0x1e20c) = iVar1;
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x270,"VCD_IFO_PreLoad_PSD");
      return 2;
    }
  }
  else {
    *(int *)(unaff_gp + -0x1e20c) = iVar1;
    if (param_2 == 3) {
      pcVar3 = "/DVCD/PSD.SVD";
    }
    else {
      pcVar3 = "/VCD/PSD.VCD";
    }
    FUN_ram_02e6c0e8(auStack_64,pcVar3);
    FUN_ram_02e6c0a2(auStack_50,auStack_64);
    uVar5 = FUN_ram_02e6e7e8(auStack_50,1);
    if ((int)uVar5 < 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x262,"VCD_IFO_PreLoad_PSD");
      return 1;
    }
  }
  uVar4 = (undefined4)uVar5;
  iVar2 = FUN_ram_02e6ed08(uVar5,0,0,2);
  if (iVar2 < 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x285,"VCD_IFO_PreLoad_PSD");
    FUN_ram_02e6ecc0(uVar4);
    return 0xffffffff;
  }
  *(int *)(unaff_gp + -0x1e20c) = (iVar2 + 0x7ff >> 0xb) + iVar1;
  uVar5 = FUN_ram_02d1b476();
  *(int *)(param_1 + 0xb0) = (int)uVar5;
  if ((int)uVar5 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x2a1,"VCD_IFO_PreLoad_PSD");
    FUN_ram_02e6ecc0(uVar4);
    return 0xfffffffe;
  }
  lVar6 = FUN_ram_02e6ed08(uVar4,(int)((ulonglong)uVar5 >> 0x20),0,0,0);
  if (lVar6 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x295,"VCD_IFO_PreLoad_PSD");
  }
  iVar1 = FUN_ram_02e6ec88(uVar4,*(undefined4 *)(param_1 + 0xb0),iVar2);
  if (iVar1 != iVar2) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0x29a,"VCD_IFO_PreLoad_PSD");
  }
  FUN_ram_02e6ecc0(uVar4);
  return 0;
}
