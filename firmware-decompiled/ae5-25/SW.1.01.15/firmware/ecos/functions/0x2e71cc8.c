// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_ram_02d14c64、FUN_ram_02e73cf4、FUN_ram_02d13f08、FUN_ram_02d12fe8、FUN_ram_02e6c3c2，操作全局量 LAB_ram_02e71d1e，根据条件分支处理。
// 名称：FUN_ram_02e71cc8
// 地址：0x2e71cc8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e71cc8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;

  lVar5 = CONCAT44(param_2,param_1);
  if (0xfffff < (int)param_2) {
    iVar3 = 0;
LAB_ram_02e71d1e:
    uVar2 = (uint)((ulonglong)lVar5 >> 0x20);
    if (lVar5 < 0x7ff0000000000000) {
      iVar3 = ((int)uVar2 >> 0x14) + -0x3ff + iVar3;
      iVar1 = iVar3 >> 0x1f;
      uVar4 = FUN_ram_02d14c64(iVar3 - iVar1);
      uVar6 = FUN_ram_02e73cf4((int)lVar5,uVar2 & 0xfffff | (iVar1 + 0x3ff) * 0x100000);
      uVar7 = FUN_ram_02d13f08(uVar4,0x11f12b36,0x3d59fef3);
      uVar6 = FUN_ram_02d13f08(uVar6,0x1526e50e,0x3fdbcb7b);
      uVar6 = FUN_ram_02d12fe8(uVar7,uVar6);
      uVar4 = FUN_ram_02d13f08(uVar4,0x509f6000,0x3fd34413);
      FUN_ram_02d12fe8(uVar6,uVar4);
      return;
    }
    FUN_ram_02e6c3c2(lVar5,1);
    return;
  }
  if (param_1 == 0 && (param_2 & 0x7fffffff) == 0) {
    uVar4 = 0xc350000000000000;
  }
  else {
    if (-1 < (int)param_2) {
      lVar5 = FUN_ram_02e6c3c2(param_1,param_2,0x36);
      iVar3 = -0x36;
      goto LAB_ram_02e71d1e;
    }
    uVar4 = FUN_ram_02d1445c(param_1,param_2,param_1,param_2);
  }
  FUN_ram_02d136b8(uVar4,0,0);
  return;
}
