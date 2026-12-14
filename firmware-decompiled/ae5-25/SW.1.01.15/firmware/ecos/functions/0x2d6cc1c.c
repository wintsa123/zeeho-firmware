// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02db3ac6、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d6cc1c
// 地址：0x2d6cc1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6cc1c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;
  int local_14;

  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x2af,"DVDVR_Set_TransitionState");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x10),0xffffffff);
  iVar2 = *(int *)(unaff_gp + -0x254c);
  *(char *)(iVar2 + 0x30) = (char)param_1;
  uVar1 = 0;
  switch(param_1) {
  case 0:
    break;
  default:
    goto switchD_ram_02d6cc74_caseD_1;
  case 2:
    uVar1 = 0x80000001;
    break;
  case 4:
    local_14 = 0;
    FUN_ram_02db3ac6(*(undefined4 *)(iVar2 + 0x24),&local_14);
    uVar1 = *(uint *)(unaff_gp + 0x1f704) & 0x80000000;
    if (local_14 == 0x10) {
      uVar1 = uVar1 | 6;
    }
    else if (local_14 == 8) {
      uVar1 = uVar1 | 5;
    }
    else if (local_14 == 0x40) {
      uVar1 = uVar1 | 8;
    }
    else if (local_14 == 0x20) {
      uVar1 = uVar1 | 7;
    }
    else {
      uVar1 = uVar1 | 2;
    }
    *(uint *)(unaff_gp + 0x1f704) = uVar1;
    uVar1 = *(uint *)(unaff_gp + 0x1f704) & 0x7fffffff;
    break;
  case 5:
    uVar1 = 3;
  }
  iVar2 = 0x2ffd000;
  *(uint *)(unaff_gp + 0x1f704) = uVar1;
switchD_ram_02d6cc74_caseD_1:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x10),iVar2);
  return 0;
}
