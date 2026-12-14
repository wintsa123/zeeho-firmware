// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d6d06e、FUN_ram_02d6d4e2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6df80
// 地址：0x2d6df80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6df80(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;
  byte local_11;

  local_11 = 0xb;
  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x73c,"_DVDVR_DoResume");
    return 0xfffffffd;
  }
  if (param_1 == (byte *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x742,"_DVDVR_DoResume");
  }
  else {
    FUN_ram_02d6cbce(&local_11);
    uVar3 = (uint)local_11;
    if ((1 < uVar3 - 4) && (uVar3 != 2)) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x749,"_DVDVR_DoResume");
      return 2;
    }
    if ((param_1[8] < 2) && (*param_1 - 1 < 99)) {
      if (uVar3 == 2) {
        iVar1 = FUN_ram_02d6d06e();
        if (iVar1 == 0) {
          FUN_ram_02d6d4e2(*param_1,*(undefined4 *)(param_1 + 4));
        }
      }
      else {
        iVar1 = FUN_ram_02d6d06e();
        if ((iVar1 == 0) && (iVar1 = FUN_ram_02d6d234(*param_1), iVar1 == 0)) {
          FUN_ram_02d6dce8(*(undefined4 *)(param_1 + 4));
        }
      }
      uVar2 = FUN_ram_02d6df64(*(int *)(unaff_gp + -0x254c) + 0x88);
      return uVar2;
    }
  }
  return 3;
}
