// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e6c108、FUN_ram_02e6869e，使用字符串 "off"，并访问全局量 DAT_ram_02eb9770，根据条件分支处理。
// 名称：FUN_ram_02d1563c
// 地址：0x2d1563c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1563c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_gp;

  piVar3 = *(int **)(unaff_gp + -0x1ac78);
  if ((*(char *)(param_1 + 4) == ' ') && (*(char *)(param_1 + 5) != '\0')) {
    param_1 = param_1 + 5;
    iVar1 = FUN_ram_02e6c11e(param_1,"off",3);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_ram_02e6c11e(param_1,&DAT_ram_02eb9770,2);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_ram_02e6c108(param_1);
        for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[3]) {
          iVar4 = *piVar3;
          iVar1 = FUN_ram_02e6c11e(param_1,iVar4,uVar2);
          if (iVar1 == 0) {
            iVar1 = piVar3[1];
            if (piVar3[1] == 0) {
              iVar1 = iVar4;
            }
            FUN_ram_02e6869e("\t%s\n",iVar1);
          }
        }
        return 0;
      }
    }
    *(undefined4 *)(unaff_gp + -0x210d0) = uVar2;
  }
  else if (*(int *)(unaff_gp + -0x210d0) == 0) {
    for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[3]) {
      iVar1 = piVar3[1];
      if (iVar1 == 0) {
        iVar1 = *piVar3;
      }
      FUN_ram_02e6869e("\t%s\n",iVar1);
    }
  }
  else {
    FUN_ram_02e6869e("usage: help [on/off]\n");
  }
  return 0;
}
