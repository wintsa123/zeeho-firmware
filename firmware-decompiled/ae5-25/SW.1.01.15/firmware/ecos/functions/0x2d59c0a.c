// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d597b6、FUN_ram_02d582e8、FUN_ram_02d59b8c、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d59ce0，根据条件分支处理。
// 名称：FUN_ram_02d59c0a
// 地址：0x2d59c0a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d59c0a(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar1 = FUN_ram_02d597b6(0);
  if (iVar1 != 0) {
    return;
  }
  uVar4 = (param_1 & 0xc0) >> 6;
  if (uVar4 == 2) {
    iVar1 = FUN_ram_02d582e8(param_1 & 0xf);
LAB_ram_02d59ce0:
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    if (uVar4 != 3) {
      if (uVar4 != 1) {
        iVar1 = FUN_ram_02d59b8c();
        if (iVar1 < 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x10ef,"_DVD_GCU_OnCallSS");
          return;
        }
        return;
      }
      iVar1 = FUN_ram_02d5824c();
      goto LAB_ram_02d59ce0;
    }
    uVar4 = (param_1 & 0x7fffffff) >> 0x10;
    iVar1 = FUN_ram_02d57fec(uVar4);
    if (iVar1 != 0) {
      iVar3 = FUN_ram_02d581ea(iVar1,9,param_1);
      if (iVar3 != 0) {
        return;
      }
      iVar1 = FUN_ram_02d54c76(iVar1);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x110c,"_DVD_GCU_OnCallSS");
      }
      FUN_ram_02d579aa(0,uVar4);
      uVar2 = 1;
      uVar5 = 2;
      goto LAB_ram_02d59cda;
    }
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x111c,"_DVD_GCU_OnCallSS");
  uVar2 = 0;
  uVar5 = 0;
LAB_ram_02d59cda:
  FUN_ram_02d580c4(uVar2,uVar5);
  return;
}
