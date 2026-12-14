// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02d1b476、FUN_ram_02e25f36、CMA_MemAlloc，使用字符串 "[SUBT] SUBT_Init with no pExCfg "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e172d0
// 地址：0x2e172d0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e172d0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  FUN_ram_02d10b6c(unaff_gp + 0x1f7f8,0,0x918);
  if (param_2 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[SUBT] SUBT_Init with no pExCfg\n");
  }
  else {
    (*(code *)*param_2)(auStack_28,auStack_24,unaff_gp + 0x1f80c,(code *)*param_2);
  }
  *(undefined4 *)(unaff_gp + 0x200dc) = 0x7800;
  *(undefined4 *)(unaff_gp + 0x200ec) = 0x19000;
  *(undefined4 *)(unaff_gp + 0x200f4) = 0x200;
  if (*(int *)(unaff_gp + 0x200d4) == 0) {
    iVar1 = FUN_ram_02d1b476(0x7820);
    *(int *)(unaff_gp + 0x200d4) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    FUN_ram_02d10b6c(iVar1,0,*(int *)(unaff_gp + 0x200dc) + 0x20);
    uVar3 = *(uint *)(unaff_gp + 0x200d4);
    if ((uVar3 & 0xf) == 0) {
      *(uint *)(unaff_gp + 0x200d0) = uVar3;
    }
    else {
      *(uint *)(unaff_gp + 0x200d0) = (uVar3 & 0xf) + uVar3;
    }
  }
  if (*(int *)(unaff_gp + 0x200e4) == 0) {
    iVar1 = FUN_ram_02e25f36(*(int *)(unaff_gp + 0x200ec) + 0x20,unaff_gp + 0x200fc);
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_gp + 0x200e4) = *(undefined4 *)(unaff_gp + 0x20100);
    }
    else {
      FUN_ram_02e6869e("[%s], CMA_MemAlloc() is fail, use GL_MemAlloc(), line = %d\n","SUBT_Init",
                       0x321);
      uVar2 = FUN_ram_02d1b476(*(int *)(unaff_gp + 0x200ec) + 0x20);
      *(undefined4 *)(unaff_gp + 0x200d4) = uVar2;
    }
    if (*(int *)(unaff_gp + 0x200e4) == 0) {
      return;
    }
    FUN_ram_02d10b6c(*(int *)(unaff_gp + 0x200e4),0,*(int *)(unaff_gp + 0x200ec) + 0x20);
    uVar3 = *(uint *)(unaff_gp + 0x200e4);
    if ((uVar3 & 0xf) == 0) {
      *(uint *)(unaff_gp + 0x200e0) = uVar3;
    }
    else {
      *(uint *)(unaff_gp + 0x200e0) = (uVar3 & 0xf) + uVar3;
    }
  }
  if (*(int *)(unaff_gp + 0x200f0) == 0) {
    iVar1 = FUN_ram_02d1b476(*(undefined4 *)(unaff_gp + 0x200f4));
    *(int *)(unaff_gp + 0x200f0) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    FUN_ram_02d10b6c(iVar1,0,4);
  }
  iVar1 = *(int *)(unaff_gp + 0x200d0);
  *(int *)(unaff_gp + 0x1ff4c) = iVar1;
  *(int *)(unaff_gp + 0x1ff58) = *(int *)(unaff_gp + 0x200dc);
  *(int *)(unaff_gp + 0x1ff50) = iVar1;
  *(int *)(unaff_gp + 0x1ff54) = *(int *)(unaff_gp + 0x200dc) + iVar1;
  iVar1 = *(int *)(unaff_gp + 0x200e0);
  *(int *)(unaff_gp + 0x1ff78) = iVar1;
  *(int *)(unaff_gp + 0x1ff7c) = iVar1;
  uVar3 = *(uint *)(unaff_gp + 0x200ec) / 0x18;
  *(uint *)(unaff_gp + 0x1ff8c) = uVar3;
  *(int *)(unaff_gp + 0x1ff84) = iVar1;
  *(uint *)(unaff_gp + 0x1ff80) = iVar1 + uVar3 * 0x18;
  *(undefined4 *)(unaff_gp + 0x1f8c8) = 0;
  *(undefined4 *)(unaff_gp + 0x1f8cc) = 0;
  uVar3 = *(uint *)(unaff_gp + 0x200ec) >> 5;
  *(undefined4 *)(unaff_gp + 0x1f8d0) = 0;
  *(undefined4 *)(unaff_gp + 0x1f8d4) = 0;
  *(undefined4 *)(unaff_gp + 0x1f8e0) = 0;
  *(undefined1 *)(unaff_gp + 0x1ff28) = 0;
  *(undefined1 *)(unaff_gp + 0x1ff29) = 0;
  *(int *)(unaff_gp + 0x200a8) = iVar1;
  *(int *)(unaff_gp + 0x200ac) = iVar1;
  *(uint *)(unaff_gp + 0x200bc) = uVar3;
  *(uint *)(unaff_gp + 0x200b0) = iVar1 + uVar3 * 0x20;
  *(int *)(unaff_gp + 0x200b4) = iVar1;
  *(undefined4 *)(unaff_gp + 0x1f81c) = 0;
  *(undefined4 *)(unaff_gp + 0x1f820) = 0;
  *(undefined4 *)(unaff_gp + 0x1f824) = 0;
  *(undefined4 *)(unaff_gp + 0x1f834) = 0;
  *(undefined4 *)(unaff_gp + 0x1f830) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff2c) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff30) = 0xffffffff;
  uVar2 = FUN_ram_02d1b476(0x80);
  *(undefined4 *)(unaff_gp + 0x1ff34) = uVar2;
  FUN_ram_02d10b6c(uVar2,0,0x80);
  uVar2 = FUN_ram_02d1b476(0x40);
  *(undefined4 *)(unaff_gp + 0x1ff38) = uVar2;
  FUN_ram_02d10b6c(uVar2,0,0x40);
  *(undefined4 *)(unaff_gp + 0x1ff3c) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff40) = 0xffffffff;
  uVar2 = FUN_ram_02d1b476(0x1000);
  *(undefined4 *)(unaff_gp + 0x1ff44) = uVar2;
  FUN_ram_02d10b6c(uVar2,0,0x1000);
  uVar2 = FUN_ram_02d1b476(0x800);
  *(undefined4 *)(unaff_gp + 0x1ff48) = uVar2;
  FUN_ram_02d10b6c(uVar2,0,0x800);
  *(undefined4 *)(unaff_gp + 0x1f860) = 0xffffffff;
  *(undefined4 *)(unaff_gp + 0x1f850) = 0;
  *(undefined4 *)(unaff_gp + 0x1f7f8) = 0;
  *(undefined4 *)(unaff_gp + 0x1f800) = 0;
  *(undefined4 *)(unaff_gp + 0x1f804) = 0;
  *(undefined4 *)(unaff_gp + 0x1f7fc) = 0;
  *(undefined1 *)(unaff_gp + 0x1f808) = 2;
  *(undefined4 *)(unaff_gp + 0x1f818) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff68) = 0xffffffff;
  *(undefined4 *)(unaff_gp + 0x1f810) = param_1;
  *(undefined1 *)(unaff_gp + 0x1ff70) = 0;
  return;
}
