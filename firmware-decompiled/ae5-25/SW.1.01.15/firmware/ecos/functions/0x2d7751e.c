// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d776fe，根据条件分支处理。
// 名称：FUN_ram_02d7751e
// 地址：0x2d7751e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7751e(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;
  char local_2c;
  char local_2b;
  undefined2 local_2a;
  int local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x111c,"CDDA_NAV_PreStop");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar3 = 1;
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) != 0) {
    uVar3 = 2;
    goto LAB_ram_02d776fe;
  }
  FUN_ram_02d75334(&local_2c);
  if (local_2c == '\0') goto LAB_ram_02d776fe;
  local_2a = 0;
  iVar4 = *(int *)(unaff_gp + -0x1cd4);
  local_28 = 1;
  if (iVar4 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x98d,"_CDDA_NAV_StorePreStopRSMInfo");
  }
  else {
    FUN_ram_02d75334(&local_2b);
    if (local_2b != '\0') {
      *(undefined1 *)(iVar4 + 0x9c) = 1;
      FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_28);
      if ((local_28 == 0x100) || (local_28 - 1U < 2)) {
LAB_ram_02d775da:
        local_24 = 0;
      }
      else if ((*(char *)(*(int *)(unaff_gp + -0x1cd4) + 5) == '\0') ||
              ((iVar1 = FUN_ram_02d7b650(), 0 < iVar1 ||
               (iVar1 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),
                                         &local_20), iVar1 != 0)))) {
        iVar1 = FUN_ram_02db62ea(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_24);
        if (iVar1 != 0) goto LAB_ram_02d775da;
      }
      else {
        uVar2 = local_20 - *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xd0);
        local_24 = FUN_ram_02d10d20(uVar2,local_1c - (uint)(local_20 < uVar2),0x4b0,0);
      }
      *(undefined4 *)(iVar4 + 0xa0) = local_24;
      FUN_ram_02d75466(&local_2a);
      *(undefined2 *)(iVar4 + 0x9e) = local_2a;
      *(undefined4 *)(iVar4 + 0xa4) = *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x68);
      FUN_ram_02e6869e("[CDDA] Store prestop resume Data\n");
      FUN_ram_02e6869e("TrkNum: [%d]\n",*(undefined2 *)(iVar4 + 0x9e));
      FUN_ram_02e6869e("ClipTime: [%d]\n",*(undefined4 *)(iVar4 + 0xa0));
      local_20 = 0x20005;
      local_1c = 0;
      iVar4 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_20,8);
      if (iVar4 == 0) {
        FUN_ram_02d757ac();
        iVar4 = *(int *)(unaff_gp + -0x1cd4);
        *(uint *)(iVar4 + 0x88) = *(uint *)(iVar4 + 0x88) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar4 + 0x20));
        FUN_ram_02db2ff4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),0xffffffff);
        uVar3 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x113d,"CDDA_NAV_PreStop");
        uVar3 = 0xfffffffe;
      }
      goto LAB_ram_02d776fe;
    }
  }
  uVar3 = 0xfffffff9;
LAB_ram_02d776fe:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar3;
}
