// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da3d50、FUN_ram_02da3da0，操作全局量 LAB_ram_02da562e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da54ec
// 地址：0x2da54ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da54ec(char *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;

  if (param_3 == 0) {
    if (*(char *)(unaff_gp + -0x1e341) != -1) {
      *(char *)(unaff_gp + -0x1e341) = *(char *)(unaff_gp + -0x1e341) + '\x01';
    }
    if (param_2 == 0) {
      return 8;
    }
    if (*(int *)(param_2 + 0xd4) != 0xff) {
      if (*(int *)(param_2 + 0x84) == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = (undefined1)*(int *)(param_2 + 0x84);
      }
      if (*param_1 != '\0') {
        FUN_ram_02da3d50(param_2,0);
        *param_1 = '\0';
        *(undefined1 *)(unaff_gp + -0x1e33e) = 1;
        *(bool *)(unaff_gp + -0x1e33c) =
             *(byte *)(unaff_gp + -0x1840) < *(byte *)(unaff_gp + -0x1e341);
        *(undefined1 *)(unaff_gp + -0x1e341) = 0;
      }
      *(undefined1 *)(unaff_gp + -0x1840) = uVar3;
      param_3 = 0;
LAB_ram_02da562e:
      FUN_ram_02da3da0(param_3);
      if ((*(int *)(param_2 + 0x88) != 0) && (1 < *(int *)(param_2 + 100) - 8U)) {
        *(int *)(param_2 + 0x88) = *(int *)(param_2 + 0x88) + -1;
      }
      return 0;
    }
  }
  else if (param_3 == 1) {
    if (*(char *)(unaff_gp + -0x1e349) != -1) {
      *(char *)(unaff_gp + -0x1e349) = *(char *)(unaff_gp + -0x1e349) + '\x01';
    }
    if (param_2 == 0) {
      return 8;
    }
    if (*(int *)(param_2 + 0xd4) != 0xff) {
      if (*(int *)(param_2 + 0x84) == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = (undefined1)*(int *)(param_2 + 0x84);
      }
      if (*param_1 != '\0') {
        FUN_ram_02da3d50(param_2,1);
        *param_1 = '\0';
        *(undefined1 *)(unaff_gp + -0x1e345) = 1;
        *(bool *)(unaff_gp + -0x1e342) =
             *(byte *)(unaff_gp + -0x1840) < *(byte *)(unaff_gp + -0x1e349);
        *(undefined1 *)(unaff_gp + -0x1e349) = 0;
      }
      *(undefined1 *)(unaff_gp + -0x1840) = uVar3;
      param_3 = 1;
      goto LAB_ram_02da562e;
    }
  }
  else {
    uVar4 = param_3 - 2U & 0xff;
    if (uVar4 < 2) {
      iVar5 = unaff_gp + -0x1e0a8;
      if (*(char *)(iVar5 + uVar4) != -1) {
        *(char *)(iVar5 + uVar4) = *(char *)(iVar5 + uVar4) + '\x01';
      }
      if (param_2 == 0) {
        return 8;
      }
      if (*(int *)(param_2 + 0xd4) != 0xff) {
        uVar3 = 3;
        if (*(int *)(param_2 + 0x84) != 0) {
          uVar3 = (undefined1)*(int *)(param_2 + 0x84);
        }
        if (*param_1 != '\0') {
          FUN_ram_02da3d50(param_2,param_3);
          *param_1 = '\0';
          *(undefined1 *)(unaff_gp + -0x1e074 + uVar4) = 1;
          bVar1 = *(byte *)(iVar5 + uVar4);
          bVar2 = *(byte *)(unaff_gp + -0x1840);
          *(undefined1 *)(iVar5 + uVar4) = 0;
          *(bool *)(unaff_gp + -0x1e0cc + uVar4) = bVar2 < bVar1;
        }
        *(undefined1 *)(unaff_gp + -0x1840) = uVar3;
        goto LAB_ram_02da562e;
      }
    }
  }
  return 7;
}
