// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db74e8、status、FUN_ram_02e6869e，使用字符串 "[%s:%d] ERROR! PE_PlayRomTable failed: %d "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d19a68
// 地址：0x2d19a68
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19a68(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(unaff_gp + -0x20e18);
  if (iVar3 == 0) {
    iVar3 = FUN_ram_02db74e8(*(int *)(unaff_gp + -0x1ac5c) + 4,param_2,
                             *(undefined4 *)(unaff_gp + -0x1ac60),0,
                             *(undefined4 *)(unaff_gp + -0x20e1c));
    if (iVar3 == 0) {
      return 0;
    }
    pcVar1 = "[%s:%d] ERROR! PE_PlayRomTable failed: %d\n";
    uVar2 = 0xf5;
  }
  else {
    pcVar1 = "[%s:%d] WARNING! Unexpect status(%d)! Please check your flow!\n";
    uVar2 = 0xfd;
  }
  FUN_ram_02e6869e(pcVar1,"BOOTANIM_Start",uVar2,iVar3);
  return 0xffffffff;
}
