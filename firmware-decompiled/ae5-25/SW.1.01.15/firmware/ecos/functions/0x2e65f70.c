// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e469a8、FUN_ram_02e6869e、FUN_ram_02e46a6e、FUN_ram_02d10b6c、FUN_ram_02d1b4fc，使用字符串 "Error! %s failed due to NULL hWorkMp!!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e65f70
// 地址：0x2e65f70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e65f70(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_gp;

  if (param_3 != (undefined4 *)0x0) {
    bVar1 = false;
    *param_3 = 0;
    if (param_1 == 0) {
      param_1 = FUN_ram_02e469a8(0x19000,0,0);
      if (param_1 == 0) {
        FUN_ram_02e6869e("Error! %s failed due to NULL hWorkMp!!!\n",unaff_gp + -0x240a0);
        return 0;
      }
      bVar1 = true;
    }
    puVar2 = (undefined2 *)FUN_ram_02e46a6e(param_1,0x90);
    if (puVar2 == (undefined2 *)0x0) {
      FUN_ram_02e6869e(unaff_gp + -0x24458,unaff_gp + -0x240a0);
    }
    else {
      FUN_ram_02d10b6c(puVar2,0,0x90);
      iVar3 = FUN_ram_02d1b4fc(0xe0);
      if (iVar3 == 0) {
        FUN_ram_02e6869e(unaff_gp + -0x24424,unaff_gp + -0x240a0,param_2);
      }
      else {
        *(int *)(puVar2 + 0x16) = iVar3;
        *(int *)(puVar2 + 0x14) = iVar3;
        FUN_ram_02e6869e(unaff_gp + -0x243ec,unaff_gp + -0x240a0,iVar3,iVar3);
        iVar4 = FUN_ram_02e46a6e(param_1,0x6c);
        if (iVar4 == 0) {
          iVar5 = unaff_gp + -0x243bc;
          uVar6 = 0x6c;
        }
        else {
          iVar5 = FUN_ram_02d1b4fc(0x4000);
          if (iVar5 != 0) {
            *(int *)(puVar2 + 0x40) = iVar5;
            *(code **)(puVar2 + 0x18) = FUN_ram_02e65722;
            *(undefined4 *)(puVar2 + 0x24) = 0;
            *(int *)(puVar2 + 0x20) = iVar4;
            *puVar2 = (short)param_2;
            *(int *)(puVar2 + 2) = param_1;
            *(bool *)(puVar2 + 1) = bVar1;
            *param_3 = puVar2;
            return 1;
          }
          iVar5 = unaff_gp + -0x24388;
          uVar6 = 0x4000;
        }
        FUN_ram_02e6869e(iVar5,unaff_gp + -0x240a0,uVar6);
        FUN_ram_02d1b5ec(iVar3);
        if (iVar4 != 0) {
          FUN_ram_02e46ab6(param_1,iVar4);
        }
      }
      FUN_ram_02e46ab6(param_1,puVar2);
    }
    if (bVar1) {
      FUN_ram_02e46a46(param_1);
    }
  }
  return 0;
}
