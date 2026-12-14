// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02d6bcfc、FUN_ram_02d64364、FUN_ram_02e6869e、s、FUN_ram_02d644f2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6a1c4，根据条件分支处理。
// 名称：FUN_ram_02d6a0ac
// 地址：0x2d6a0ac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6a0ac(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined2 local_42;
  int local_40;
  undefined1 auStack_3c [4];
  undefined2 local_38;

  iVar2 = *(int *)(unaff_gp + -0x2558);
  local_40 = 0;
  iVar2 = FUN_ram_02d6bcfc((uint)*(byte *)(*(int *)(iVar2 + 0x38) + 0x38) * param_1,
                           *(undefined4 *)(iVar2 + 0xb0),*(undefined4 *)(iVar2 + 0x44),
                           *(undefined4 *)(iVar2 + 0x48),&local_40);
  if (iVar2 == 0) {
    *(int *)(*(int *)(unaff_gp + -0x2558) + 0x94) = param_1;
    FUN_ram_02d64364(local_40);
    uVar3 = 0;
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1732,"_VCD_NAV_PlayPSDProcess");
    FUN_ram_02d64364(0);
    uVar3 = 0xfffffffa;
  }
  FUN_ram_02d644f2();
  FUN_ram_02d64558();
  FUN_ram_02d6693a();
  FUN_ram_02d6750e(&local_40);
  if (local_40 == 0) {
    iVar2 = FUN_ram_02d6957a(2,&local_42);
    if (-1 < iVar2) {
      FUN_ram_02d64b7c(local_42);
      FUN_ram_02d669a6(0);
      return uVar3;
    }
    FUN_ram_02d646ec(0);
    uVar1 = 0x174d;
LAB_ram_02d6a1c4:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar1,"_VCD_NAV_PlayPSDProcess");
  }
  else {
    if (local_40 == 0x10) {
      iVar2 = FUN_ram_02d66d74(1,&local_42);
      if (iVar2 != 0) {
        FUN_ram_02d646ec(0);
        uVar1 = 0x175e;
        goto LAB_ram_02d6a1c4;
      }
      FUN_ram_02d6bf1a(*(undefined4 *)(unaff_gp + -0x2558),local_42,auStack_3c);
      FUN_ram_02d64b7c(local_38);
      FUN_ram_02d68130(auStack_3c);
    }
    else {
      if (local_40 != 0x18) {
        return uVar3;
      }
      FUN_ram_02d6bf1a(*(int *)(unaff_gp + -0x2558),
                       *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0x14),
                       auStack_3c);
      FUN_ram_02d64b7c(local_38);
      FUN_ram_02d68130(auStack_3c);
    }
    FUN_ram_02d671ca(auStack_3c,0);
  }
  return uVar3;
}
