// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02de8868、FUN_ram_02d1b5be，操作全局量 LAB_ram_02de8912，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de88a2
// 地址：0x2de88a2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de88a2(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;
  int local_34;

  if (param_1 == 0) {
    param_1 = FUN_ram_02d1b476();
    if (param_1 == 0) {
      return 0;
    }
    bVar1 = true;
  }
  else {
    if (0x8000 < param_2) {
      param_2 = 0x8000;
    }
    bVar1 = false;
  }
  uVar3 = 0;
  while( true ) {
    iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1deec))
                      (param_3,param_1,param_2,(code *)**(undefined4 **)(unaff_gp + -0x1deec));
    if (iVar2 < 1) {
      return -0x2a;
    }
    uVar4 = uVar3 + iVar2;
    if (0x5621f < (int)uVar4) break;
    iVar2 = FUN_ram_02de8868(param_1,iVar2,&local_34);
    if (-1 < iVar2) {
      iVar2 = uVar3 + local_34;
      goto LAB_ram_02de8912;
    }
    if (param_4 <= uVar4) break;
    uVar3 = uVar4;
  }
  iVar2 = 0;
LAB_ram_02de8912:
  if (bVar1) {
    FUN_ram_02d1b5be(param_1);
  }
  return iVar2;
}
