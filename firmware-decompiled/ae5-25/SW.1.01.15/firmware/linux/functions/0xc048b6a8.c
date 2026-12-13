// 功能：启用 cpucache。
// 名称：enable_cpucache
// 地址：0xc048b6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int enable_cpucache(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar2 < 0x20001) {
    if (uVar2 < 0x1001) {
      if (uVar2 < 0x401) {
        if (uVar2 < 0x101) {
          uVar4 = 0x3c;
          uVar3 = 0x78;
        }
        else {
          uVar4 = 0x1b;
          uVar3 = 0x36;
        }
      }
      else {
        uVar4 = 0xc;
        uVar3 = 0x18;
      }
    }
    else {
      uVar4 = 4;
      uVar3 = 8;
    }
  }
  else {
    uVar3 = 1;
    uVar4 = uVar3;
  }
  iVar1 = __do_tune_cpucache(param_1,uVar3,uVar4,0,param_2);
  if (iVar1 != 0) {
    printk(&DAT_c0754e9c,*(undefined4 *)(param_1 + 0x40),-iVar1);
  }
  return iVar1;
}
