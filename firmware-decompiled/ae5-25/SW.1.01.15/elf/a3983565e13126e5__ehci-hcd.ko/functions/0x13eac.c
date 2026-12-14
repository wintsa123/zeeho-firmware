// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idivmod，操作全局量 LAB_00013ec8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013eac
// 地址：0x13eac
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

uint FUN_00013eac(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  bool bVar1;
  uint uVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  uint *puVar5;

  uVar3 = 0x1000 - (param_2 & 0xfff);
  *(uint *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_3 > uVar3 || uVar3 == param_3) {
    uVar2 = param_2 + 0x1000 & 0xfffff000;
    if (param_3 <= uVar3) {
      if (uVar3 == param_3) goto LAB_00013ec8;
    }
    else {
      iVar4 = 2;
      puVar5 = (uint *)(param_1 + 0x10);
      do {
        uVar3 = uVar3 + 0x1000;
        *puVar5 = uVar2;
        uVar2 = uVar2 + 0x1000;
        puVar5[5] = 0;
        if (param_3 <= uVar3) {
          uVar3 = param_3;
          goto LAB_00013ec8;
        }
        bVar1 = iVar4 < 5;
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (bVar1);
    }
    __aeabi_idivmod(uVar3,param_5);
    uVar3 = uVar3 - extraout_r1;
  }
  else {
    uVar3 = param_3;
  }
LAB_00013ec8:
  *(uint *)(param_1 + 0x44) = uVar3;
  *(uint *)(param_1 + 8) = param_4 | uVar3 << 0x10;
  return uVar3;
}
