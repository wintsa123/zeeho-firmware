// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57722、FUN_ram_02d57f0e、FUN_ram_02d54c76、FUN_ram_02d579aa、FUN_ram_02d57c14，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d59d42，根据条件分支处理。
// 名称：FUN_ram_02d59ce4
// 地址：0x2d59ce4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d59ce4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_11;

  local_11 = '\x05';
  FUN_ram_02d57722(&local_11);
  if (local_11 == '\x03') {
    iVar1 = FUN_ram_02d57f0e(param_1);
LAB_ram_02d59d42:
    if (iVar1 != 0) {
      iVar2 = FUN_ram_02d54c76();
      if (iVar2 != 0) goto LAB_ram_02d59d5e;
      if (iVar1 != -1) {
        FUN_ram_02d579aa(0,param_1);
        return;
      }
LAB_ram_02d59d2c:
      iVar1 = -1;
      goto LAB_ram_02d59d5e;
    }
  }
  else if (local_11 == '\x04') {
    iVar1 = FUN_ram_02d57c14(param_1);
    if (iVar1 != 0) {
      iVar2 = FUN_ram_02d54c76();
      if (iVar2 != 0) goto LAB_ram_02d59d5e;
      if (iVar1 != -1) {
        FUN_ram_02d5559a(param_1);
        return;
      }
      goto LAB_ram_02d59d2c;
    }
  }
  else if (local_11 == '\x02') {
    iVar1 = FUN_ram_02d57fec(param_1);
    goto LAB_ram_02d59d42;
  }
  iVar1 = 0;
LAB_ram_02d59d5e:
  if (**(char **)(unaff_gp + -0x25b4) == '\0') {
    iVar1 = FUN_ram_02d581ea(iVar1,2,param_1);
    if (iVar1 != 0) {
      return;
    }
    uVar3 = 0xfae;
  }
  else {
    if (0xfffd < (param_1 - 1U & 0xffff)) {
      FUN_ram_02d59a78(param_1);
      return;
    }
    iVar1 = FUN_ram_02d581ea(iVar1,2,param_1);
    if (iVar1 != 0) {
      return;
    }
    uVar3 = 0xfa5;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"_DVD_GCU_OnLinkPGCN");
  FUN_ram_02e6869e("bCurrentDomain=%d\n",local_11);
  FUN_ram_02d580c4(0,0);
  return;
}
