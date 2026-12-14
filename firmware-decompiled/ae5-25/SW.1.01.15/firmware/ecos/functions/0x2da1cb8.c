// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02da1a18、FUN_ram_02e26042，使用字符串 "sync:%x,%llx,%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da1cb8
// 地址：0x2da1cb8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da1cb8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1a24);
  if (*(char *)(iVar1 + 0x40d) != '\x01') {
    return;
  }
  if (*(int *)(unaff_gp + -0x1defc) == 0xaff) {
    FUN_ram_02e6869e("sync:%x,%llx,%d\n",param_1,param_3,param_4,*(undefined4 *)(unaff_gp + 0x19160)
                    );
  }
  if (*(char *)(unaff_gp + -0x1e370) == '\x02') {
    *(undefined1 *)(iVar1 + 0x40d) = 2;
    return;
  }
  if ((param_1 & 1) == 0) {
    uVar4 = *(undefined4 *)(iVar1 + 0x348);
    uVar5 = *(undefined4 *)(iVar1 + 0x34c);
    FUN_ram_02da1a18(iVar1,*(undefined4 *)(unaff_gp + *(int *)(unaff_gp + 0x1c43c) * 0x118 + 0x84a0)
                    );
    iVar3 = *(int *)(iVar1 + 0x348);
    iVar2 = *(int *)(iVar1 + 0x34c);
    if ((iVar3 == -1) && (iVar2 == -1)) {
      if (*(int *)(unaff_gp + -0x1defc) == 0xaff) {
        FUN_ram_02e6869e("wait sync...\n");
        return;
      }
      return;
    }
    FUN_ram_02e26042(iVar3,iVar2);
    *(undefined1 *)(unaff_gp + -0x1e321) = 3;
    *(undefined4 *)(iVar1 + 0x348) = uVar4;
    *(int *)(unaff_gp + -0x1de30) = iVar3;
    *(undefined4 *)(iVar1 + 0x34c) = uVar5;
    *(int *)(unaff_gp + -0x1de2c) = iVar2;
    *(undefined1 *)(iVar1 + 0x40d) = 0;
    *(undefined1 *)(iVar1 + 0x40c) = 2;
  }
  else {
    FUN_ram_02e26042(param_3,param_4);
    *(undefined1 *)(unaff_gp + -0x1e321) = 3;
    *(undefined4 *)(unaff_gp + -0x1de30) = param_3;
    *(undefined4 *)(unaff_gp + -0x1de2c) = param_4;
    *(undefined1 *)(iVar1 + 0x40d) = 0;
    *(undefined1 *)(iVar1 + 0x40c) = 2;
  }
  *(undefined1 *)(unaff_gp + -0x1e370) = 2;
  return;
}
