// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57722、FUN_ram_02d559ea、FUN_ram_02e6869e、s、FUN_ram_02d54f9a，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d59b3c，根据条件分支处理。
// 名称：FUN_ram_02d59a78
// 地址：0x2d59a78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d59a78(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  char local_27;
  ushort local_26;
  int local_24;

  local_27 = '\x05';
  FUN_ram_02d57722(&local_27);
  uVar3 = (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x1c);
  if (local_27 == '\x04') {
    iVar1 = FUN_ram_02d559ea(&local_26);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xbff,
                       "_DVD_GCU_LinkPGCZero_Handle_JumpTitle");
      goto LAB_ram_02d59b3c;
    }
  }
  else {
    local_26 = 0;
  }
  iVar1 = FUN_ram_02d54f9a(&local_24);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xc06,
                     "_DVD_GCU_LinkPGCZero_Handle_JumpTitle");
    return 0xffffffff;
  }
  uVar2 = (uint)local_26;
  if ((local_24 == 2) && (0xfffd < (param_1 - 1U & 0xffff))) goto LAB_ram_02d59b72;
  if ((uVar2 == uVar3) && (param_1 == 0)) {
    if (**(char **)(unaff_gp + -0x25b4) == '\0') {
      FUN_ram_02e6869e("[GCU] Next to End, then Change to Stop\n");
LAB_ram_02d59b3c:
      FUN_ram_02d580c4(0,0);
      return 0xffffffff;
    }
  }
  else {
    if (param_1 == 0xffff) {
      uVar2 = (int)(uVar2 + (uVar3 - 1)) % (int)uVar3 & 0xffff;
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      goto LAB_ram_02d59b72;
    }
    if (param_1 == 1) {
      uVar2 = 1;
      goto LAB_ram_02d59b72;
    }
  }
  uVar2 = (uVar2 + 1) % uVar3;
  if (uVar2 == 0) {
    uVar2 = uVar3;
  }
LAB_ram_02d59b72:
  FUN_ram_02e6869e("[GCU] Auto Seq Play Title [%d]\n",uVar2);
  FUN_ram_02d5957e(uVar2,0);
  return 0;
}
