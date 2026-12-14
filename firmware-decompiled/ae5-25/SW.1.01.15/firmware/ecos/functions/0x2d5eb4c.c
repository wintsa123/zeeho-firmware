// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d57722、FUN_ram_02e6869e、s、FUN_ram_02d63126，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5eb4c
// 地址：0x2d5eb4c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5eb4c(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\x03';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1e46;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      FUN_ram_02d54cd2(&local_11);
      if (local_11 == '\0') {
        return 6;
      }
      FUN_ram_02d57722(&local_11);
      if (local_11 != '\x04') {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1e59,"DVD_GCU_AudioStmChg");
        return 5;
      }
      iVar1 = FUN_ram_02d63126(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),param_1);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffffc;
      }
      return uVar2;
    }
    uVar2 = 0x1e4c;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_AudioStmChg");
  return 0xfffffffd;
}
