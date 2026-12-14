// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d6c330、FUN_ram_02e6c0e8、FUN_ram_02d7511a、FUN_ram_02e6c0a2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 DAT_ram_02e8de2c，根据条件分支处理。
// 名称：FUN_ram_02d6b6b8
// 地址：0x2d6b6b8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6b6b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_gp;
  byte local_61;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined1 auStack_54 [20];
  undefined1 auStack_40 [32];

  FUN_ram_02d10b6c(auStack_54,0,0x14);
  uVar1 = FUN_ram_02d6c330(0x400);
  FUN_ram_02d10b6c(auStack_40,0,0x20);
  uVar5 = *(undefined4 *)(unaff_gp + -0x2550);
  FUN_ram_02e6c0e8(auStack_40,uVar5);
  local_5c = uVar1;
  local_58 = auStack_54;
  iVar2 = FUN_ram_02d7511a(uVar5,0x2004,&local_5c,0);
  if (iVar2 == 0) {
    FUN_ram_02e6c0a2(auStack_40,&DAT_ram_02e8de2c);
    FUN_ram_02e6c0a2(auStack_40,auStack_54);
    iVar2 = FUN_ram_02d637fa(auStack_40,&local_60);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0xd0,"VCD_IFO_InfoVCD");
      return -1;
    }
  }
  else {
    FUN_ram_02e6c0e8(auStack_54,"/VCD/INFO.VCD");
    FUN_ram_02e6c0a2(auStack_40,auStack_54);
    iVar2 = FUN_ram_02d637fa(auStack_40,&local_60);
    if (iVar2 != 0) {
      FUN_ram_02d10b6c(auStack_54,0,0x14);
      FUN_ram_02d10b6c(auStack_40,0,0x20);
      FUN_ram_02e6c0e8(auStack_40,*(undefined4 *)(unaff_gp + -0x2550));
      FUN_ram_02e6c0e8(auStack_54,"/SVCD/INFO.SVD");
      FUN_ram_02e6c0a2(auStack_40,auStack_54);
      iVar2 = FUN_ram_02d637fa(auStack_40,&local_60);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_ifo.c",0xc2,"VCD_IFO_InfoVCD");
        return 1;
      }
    }
  }
  FUN_ram_02d10b6c(param_1,0,0x7fc);
  iVar2 = FUN_ram_02d63ca6(local_60,8,param_1);
  iVar4 = -1;
  if (-1 < iVar2) {
    iVar2 = FUN_ram_02d10b50(param_1,"VIDEO_CD");
    iVar4 = 2;
    if (iVar2 == 0) {
      iVar4 = -1;
    }
    iVar2 = FUN_ram_02d63b80(local_60,param_1 + 10);
    if ((((-1 < iVar2) && (iVar2 = FUN_ram_02d63ca6(local_60,0x10,param_1 + 0xc), -1 < iVar2)) &&
        (iVar2 = FUN_ram_02d63b80(local_60,param_1 + 0x1c), -1 < iVar2)) &&
       (iVar2 = FUN_ram_02d63b80(local_60,param_1 + 0x1e), -1 < iVar2)) {
      iVar2 = param_1 + 0x20;
      do {
        iVar3 = FUN_ram_02d63c1c(local_60,iVar2);
        if (iVar3 < 0) goto LAB_ram_02d6b89a;
        iVar2 = iVar2 + 1;
      } while (iVar2 != param_1 + 0x2d);
      iVar2 = FUN_ram_02d63c1c(local_60,iVar2);
      if ((-1 < iVar2) && (iVar2 = FUN_ram_02d63ad8(local_60,param_1 + 0x30), -1 < iVar2)) {
        *(undefined4 *)(param_1 + 0x34) = 0;
        iVar2 = FUN_ram_02d63c1c(local_60,&local_61);
        if (-1 < iVar2) {
          *(uint *)(param_1 + 0x34) =
               *(uint *)(param_1 + 0x34) | ((local_61 & 0xf) + (uint)(local_61 >> 4) * 10) * 0x10000
          ;
          iVar2 = FUN_ram_02d63c1c(local_60,&local_61);
          if (-1 < iVar2) {
            *(uint *)(param_1 + 0x34) =
                 *(uint *)(param_1 + 0x34) | ((local_61 & 0xf) + (uint)(local_61 >> 4) * 10) * 0x100
            ;
            iVar2 = FUN_ram_02d63c1c(local_60,&local_61);
            if (-1 < iVar2) {
              *(uint *)(param_1 + 0x34) =
                   (local_61 & 0xf) + (uint)(local_61 >> 4) * 10 | *(uint *)(param_1 + 0x34);
              iVar2 = FUN_ram_02d63c1c(local_60,param_1 + 0x38);
              if ((((-1 < iVar2) && (iVar2 = FUN_ram_02d63b80(local_60,param_1 + 0x3a), -1 < iVar2))
                  && ((iVar2 = FUN_ram_02d63b80(local_60,param_1 + 0x3c), -1 < iVar2 &&
                      (((iVar2 = FUN_ram_02d63ca6(local_60,0x7bc,param_1 + 0x3e), -1 < iVar2 &&
                        (iVar2 = FUN_ram_02d63c1c(local_60,param_1 + 0x7fa), -1 < iVar2)) &&
                       (iVar2 = FUN_ram_02d63c1c(local_60,param_1 + 0x7fb), -1 < iVar2)))))) &&
                 (iVar4 == -1)) {
                iVar4 = 0;
              }
            }
          }
        }
      }
    }
  }
LAB_ram_02d6b89a:
  FUN_ram_02d639d4(local_60);
  return iVar4;
}
