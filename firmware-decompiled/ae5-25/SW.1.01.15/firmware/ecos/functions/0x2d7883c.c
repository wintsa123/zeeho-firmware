// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7560c、FUN_ram_02d787e2、FUN_ram_02d784d6、FUN_ram_02d75404、FUN_ram_02d77d8e，操作全局量 LAB_ram_02d78934，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d7883c
// 地址：0x2d7883c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7883c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int unaff_gp;
  byte local_12;
  char local_11;

  local_12 = 0;
  FUN_ram_02d7560c(&local_12);
  if (local_12 == 0) {
    FUN_ram_02d787e2();
    return;
  }
  switch(local_12) {
  case 1:
  case 4:
  case 6:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + -0x1cd4) + 0x6e);
    FUN_ram_02d784d6();
    FUN_ram_02d75404(uVar5);
    iVar1 = FUN_ram_02d77d8e();
    iVar3 = *(int *)(unaff_gp + -0x1cd4);
    if (iVar1 == 0) {
      if (*(char *)(iVar3 + 5) != '\0') {
        FUN_ram_02d751ba(uVar5);
      }
      uVar2 = FUN_ram_02d7ab4c(*(undefined4 *)
                                (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + uVar5 * 10 + 0x12))
      ;
      iVar1 = FUN_ram_02d7ab4c(*(undefined4 *)
                                (uVar5 * 10 + *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 0x16))
      ;
      FUN_ram_02d751de(uVar2,iVar1 + 1);
      iVar1 = *(int *)(unaff_gp + -0x1cd4);
      if (((*(char *)(iVar1 + 3) != '\0') && (*(int *)(iVar1 + 0x48) == 4)) &&
         (*(char *)(iVar1 + 0x4c) != '\0')) {
        FUN_ram_02d7b5b4(*(undefined4 *)(iVar1 + 0xd0),0);
      }
      iVar3 = *(int *)(unaff_gp + -0x1cd4);
      uVar2 = 1;
      pcVar4 = *(code **)(iVar3 + 0x2c);
    }
    else {
      pcVar4 = *(code **)(iVar3 + 0x2c);
      uVar2 = 0xc;
    }
    (*pcVar4)(uVar2,0,*(undefined4 *)(iVar3 + 0x28),pcVar4);
    goto LAB_ram_02d78934;
  case 2:
    FUN_ram_02d78514(*(undefined2 *)(*(int *)(unaff_gp + -0x1cd4) + 0x6e));
LAB_ram_02d78934:
    *(undefined2 *)(*(int *)(unaff_gp + -0x1cd4) + 0x6e) = 0;
    break;
  case 3:
    FUN_ram_02d785b8();
    break;
  case 5:
    iVar1 = FUN_ram_02d77d8e();
    if (iVar1 != 0) {
      pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
      (*pcVar4)(0xc,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar4);
    }
    *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x9a) = 0;
    break;
  case 7:
    FUN_ram_02d786ea();
    break;
  case 8:
    FUN_ram_02d75ed0();
  }
  FUN_ram_02d75334(&local_11);
  if (local_11 == '\x02') {
    FUN_ram_02d757ac(1);
  }
  FUN_ram_02d7538c(0);
  return;
}
