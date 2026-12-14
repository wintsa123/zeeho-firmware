// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d1e4、FUN_ram_02e472a8、FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e481f8，使用字符串 "ALERT!! BS start address error !!! line:%d "，并访问全局量 LAB_ram_02d7eeb0，根据条件分支处理。
// 名称：FUN_ram_02d7edba
// 地址：0x2d7edba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7edba(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_gp;
  int local_34;

  local_34 = 2;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1d0) != 0)) {
    uVar2 = FUN_ram_02d7d1e4();
    uVar6 = 0;
    iVar7 = *(int *)(param_1 + 0x1d0);
    if ((*(int *)(param_1 + 4) == 2) && (uVar6 = 4, iVar7 == *(int *)(unaff_gp + -0x19fc))) {
      uVar6 = 1;
    }
    FUN_ram_02e472a8(0x10,uVar2,&local_34);
    bVar1 = local_34 != 2;
    if (bVar1) {
      FUN_ram_02e472a8(0xc,uVar2,0);
    }
    iVar3 = FUN_ram_02e484da(uVar6);
    if (iVar3 == 0) {
      if (*(int *)(unaff_gp + -0x1defc) == 0x201) {
        uVar2 = 0x1c41;
LAB_ram_02d7eeb0:
        FUN_ram_02e6869e("ALERT!! BS start address error !!! line:%d \n",uVar2);
        return;
      }
    }
    else {
      if ((*(int *)(iVar7 + 0x118) != 0) && (-1 < *(int *)(iVar7 + 0x124))) {
        iVar3 = *(int *)(*(int *)(iVar7 + 0x118) + *(int *)(iVar7 + 0x124) * 0x18) - iVar3;
        FUN_ram_02e481f8(uVar6,iVar3);
        FUN_ram_02e483a2(uVar6,iVar3);
      }
      if (bVar1) {
        FUN_ram_02d7e8f0(param_1);
      }
      if ((*(int *)(param_1 + 4) == 2) && (*(int *)(unaff_gp + -0x19f8) != 0)) {
        iVar7 = *(int *)(unaff_gp + -0x19fc);
        FUN_ram_02e472a8(0x10,uVar2,&local_34);
        bVar1 = local_34 != 2;
        if (bVar1) {
          FUN_ram_02e472a8(0xc,uVar2,0);
        }
        uVar4 = FUN_ram_02e484da(1);
        if (uVar4 == 0) {
          if (*(int *)(unaff_gp + -0x1defc) == 0x201) {
            uVar2 = 0x1c6f;
            goto LAB_ram_02d7eeb0;
          }
        }
        else {
          iVar3 = *(int *)(iVar7 + 0x118);
          if ((iVar3 == 0) || (*(int *)(iVar7 + 0x124) < 0)) {
            FUN_ram_02e6869e("error RAA2 %x %d==\n",iVar3,*(undefined4 *)(iVar7 + 0x124));
          }
          else {
            uVar5 = *(uint *)(iVar3 + *(int *)(iVar7 + 0x124) * 0x18);
            iVar7 = uVar5 - uVar4;
            if (uVar5 < uVar4) {
              FUN_ram_02e6869e("error RAA3 %d==\n",iVar7);
            }
            FUN_ram_02e481f8(1,iVar7);
            FUN_ram_02e483a2(1,iVar7);
          }
          if (bVar1) {
            FUN_ram_02d7e8f0(param_1);
            return;
          }
        }
      }
    }
  }
  return;
}
