// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d13f08、FUN_ram_02d12fe8，操作全局量 LAB_ram_02e6c40c、LAB_ram_02e6c4b8，根据条件分支处理。
// 名称：FUN_ram_02e6c3c2
// 地址：0x2e6c3c2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6c3c2(int param_1,uint param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;

  lVar1 = CONCAT44(param_2,param_1);
  iVar4 = (int)(param_2 & 0x7ff00000) >> 0x14;
  if (iVar4 == 0) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      return;
    }
    lVar5 = FUN_ram_02d13f08(param_1,param_2,0,0x43500000);
    if (-0xc351 < param_3) {
      iVar4 = ((int)((uint)((ulonglong)lVar5 >> 0x20) & 0x7ff00000) >> 0x14) + -0x36;
      lVar1 = lVar5;
      goto LAB_ram_02e6c40c;
    }
LAB_ram_02e6c4b8:
    uVar2 = 0xc2f8f359;
    uVar3 = 0x1a56e1f;
  }
  else {
    if (iVar4 == 0x7ff) {
      FUN_ram_02d12fe8(param_1,param_2,param_1,param_2);
      return;
    }
LAB_ram_02e6c40c:
    iVar4 = iVar4 + param_3;
    if (iVar4 < 0x7ff) {
      if (0 < iVar4) {
        return;
      }
      if (-0x36 < iVar4) {
        lVar5 = CONCAT44((uint)((ulonglong)lVar1 >> 0x20) & 0x800fffff | (iVar4 + 0x36) * 0x100000,
                         (int)lVar1);
        uVar3 = 0x3c900000;
        uVar2 = 0;
        goto LAB_ram_02e6c4e4;
      }
      if (param_3 < 0xc351) {
        lVar5 = 0x1a56e1fc2f8f359;
        if (lVar1 < 0) {
          lVar5 = -0x7e5a91e03d070ca7;
        }
        goto LAB_ram_02e6c4b8;
      }
      uVar2 = 0x7e37e43c;
      if (lVar1 < 0) {
        uVar2 = 0xfe37e43c;
      }
    }
    else {
      uVar2 = 0x7e37e43c;
      if (lVar1 < 0) {
        uVar2 = 0xfe37e43c;
      }
    }
    lVar5 = CONCAT44(uVar2,0x8800759c);
    uVar2 = 0x8800759c;
    uVar3 = 0x7e37e43c;
  }
LAB_ram_02e6c4e4:
  FUN_ram_02d13f08(lVar5,uVar2,uVar3);
  return;
}
