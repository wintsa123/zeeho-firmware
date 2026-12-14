// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e、s、FUN_ram_02d640d2、FUN_ram_02d1adfc，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6650c
// 地址：0x2d6650c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d6659c) */

undefined4 FUN_ram_02d6650c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;
  longlong lVar5;
  char local_39;
  undefined4 local_38;
  undefined4 local_34;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xe80,"VCD_NAV_Get_CurTrkElapsedTime");
    return 0xfffffffd;
  }
  local_39 = '\0';
  FUN_ram_02d640d2(&local_39);
  if ((local_39 == '\0') || (local_39 == '\x03')) {
    return 1;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x1c),0xffffffff);
  uVar1 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_38);
  iVar2 = FUN_ram_02d10d20(local_38,local_34,90000,0);
  lVar5 = FUN_ram_02d1110c(local_38,local_34,90000,0);
  if (45000 < lVar5) {
    iVar2 = iVar2 + 1;
  }
  iVar4 = *(int *)(unaff_gp + -0x2558);
  if (*(int *)(iVar4 + 0xa8) == 2) {
    iVar2 = iVar2 + *(int *)(iVar4 + 0x300);
  }
  *(int *)(iVar4 + 0x84) = iVar2;
  uVar3 = *(undefined4 *)(iVar4 + 0x1c);
  *param_1 = iVar2;
  FUN_ram_02d1adb8(uVar3);
  return uVar1;
}
