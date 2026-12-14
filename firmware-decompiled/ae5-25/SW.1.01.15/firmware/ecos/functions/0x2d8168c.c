// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d7c9e0、FUN_ram_02d7cc1c、FUN_ram_02d1a41a、FUN_ram_02d82944，操作全局量 DAT_ram_02e9b2b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8168c
// 地址：0x2d8168c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8168c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_24;

  if ((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) {
    if ((param_3 & 1) == 0) {
      iVar3 = FUN_ram_02d7cbbe(param_1,5000);
      if (iVar3 == 0) {
        FUN_ram_02d7c9e0(param_1,param_2,&DAT_ram_02e9b2b0,0,param_4);
        FUN_ram_02d7cc1c(param_1,1);
        uVar4 = 0;
      }
      else {
        uVar4 = 0xfffffff3;
      }
    }
    else {
      FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xc0));
      iVar3 = 0;
      do {
        iVar3 = FUN_ram_02d82944(param_2,iVar3);
        iVar1 = FUN_ram_02d82f2c(param_1,iVar3,&local_24);
        if ((iVar1 == 0) && (*(char *)(local_24 + 0xc) == '\x03')) {
          uVar2 = *(uint *)(local_24 + 0x30);
          *(undefined4 *)(local_24 + 0x2c) = param_4;
          *(uint *)(local_24 + 0x30) = uVar2 | 1;
          if ((param_3 & 2) != 0) {
            *(uint *)(local_24 + 0x30) = uVar2 | 5;
          }
          if (*(int *)(local_24 + 8) == 2) {
            FUN_ram_02d7f940();
          }
        }
      } while (iVar3 != 0);
      local_24 = iVar3;
      FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xc0));
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
