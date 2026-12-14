// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001db82
// 地址：0x1db82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001db82(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_000252ba(0x354);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(undefined4 *)(iVar1 + 0x14) = 1;
    *(undefined4 *)(iVar1 + 0x2dc) = 1;
    *(undefined4 *)(iVar1 + 0x28) = 1;
    *(undefined4 *)(iVar1 + 0x2e8) = 300;
    *(undefined4 *)(iVar1 + 0x2ec) = 1;
    *(undefined4 *)(iVar1 + 0x1c4) = 300;
    *(undefined4 *)(iVar1 + 0x2e0) = 99;
    *(undefined4 *)(iVar1 + 0xec) = 1;
    *(undefined4 *)(iVar1 + 0x108) = 0;
    *(undefined4 *)(iVar1 + 0x2f0) = 1000;
    *(undefined4 *)(iVar1 + 0x26c) = 0;
    *(undefined4 *)(iVar1 + 0xe0) = 7;
    *(undefined4 *)(iVar1 + 0x148) = 200;
    *(undefined4 *)(iVar1 + 0x14c) = 0xb4;
    *(undefined4 *)(iVar1 + 0x140) = 2;
    *(undefined4 *)(iVar1 + 0x150) = 2;
    *(undefined4 *)(iVar1 + 0x16c) = 0;
    *(undefined4 *)(iVar1 + 0x15c) = 0x80;
    *(undefined4 *)(iVar1 + 0x160) = 0;
    *(undefined4 *)(iVar1 + 0x180) = 0xf;
    *(undefined4 *)(iVar1 + 0x170) = 5;
    *(undefined4 *)(iVar1 + 0x1c8) = 4;
    *(undefined4 *)(iVar1 + 0x1cc) = 10;
    *(undefined4 *)(iVar1 + 0x1d0) = 3;
    *(undefined4 *)(iVar1 + 0x1d4) = 0;
    *(undefined4 *)(iVar1 + 0x1d8) = 0;
    *(undefined4 *)(iVar1 + 0x1dc) = 4;
    *(undefined4 *)(iVar1 + 0x1e0) = 10;
    *(undefined4 *)(iVar1 + 0x1e4) = 7;
    *(undefined4 *)(iVar1 + 0x1e8) = 0;
    *(undefined4 *)(iVar1 + 0x1ec) = 0;
    *(undefined4 *)(iVar1 + 0x1f0) = 3;
    *(undefined4 *)(iVar1 + 500) = 4;
    *(undefined4 *)(iVar1 + 0x1f8) = 2;
    *(undefined4 *)(iVar1 + 0x1fc) = 0x5e;
    *(undefined4 *)(iVar1 + 0x200) = 0;
    *(undefined4 *)(iVar1 + 0x204) = 2;
    *(undefined4 *)(iVar1 + 0x208) = 3;
    *(undefined4 *)(iVar1 + 0x20c) = 2;
    *(undefined4 *)(iVar1 + 0x210) = 0x2f;
    *(undefined4 *)(iVar1 + 0x214) = 0;
    *(undefined4 *)(iVar1 + 0x218) = 1;
    *(undefined4 *)(iVar1 + 0x21c) = 3;
    *(undefined4 *)(iVar1 + 0x220) = 7;
    *(undefined4 *)(iVar1 + 0x224) = 0xf;
    *(undefined4 *)(iVar1 + 0x228) = 1;
    *(undefined4 *)(iVar1 + 0x22c) = 7;
    *(undefined4 *)(iVar1 + 0x230) = 0xf;
    *(undefined4 *)(iVar1 + 0x234) = 0x1e;
    *(undefined4 *)(iVar1 + 0x238) = 3;
    *(undefined4 *)(iVar1 + 0x23c) = 0xf;
    *(undefined4 *)(iVar1 + 0x240) = 0x3f;
    *(undefined4 *)(iVar1 + 0x244) = 0;
    *(undefined4 *)(iVar1 + 0x248) = 7;
    *(undefined4 *)(iVar1 + 0x24c) = 0xf;
    *(undefined4 *)(iVar1 + 0x250) = 0x3ff;
    *(undefined4 *)(iVar1 + 0x254) = 0;
    *(undefined4 *)(iVar1 + 0x2c8) = 500;
    *(undefined4 *)(iVar1 + 0x2d0) = 0x3c;
    *(undefined4 *)(iVar1 + 0x2d8) = 1;
    *(undefined4 *)(iVar1 + 0x2e4) = 1;
    *(undefined4 *)(iVar1 + 0x30c) = 1;
    *(undefined4 *)(iVar1 + 0x34c) = 0;
    if (param_1 != (char *)0x0) {
      pcVar2 = strdup(param_1);
      *(char **)(iVar1 + 0x20) = pcVar2;
    }
    if (param_2 != (char *)0x0) {
      pcVar2 = strdup(param_2);
      *(char **)(iVar1 + 0x48) = pcVar2;
    }
    *(undefined4 *)(iVar1 + 800) = 0x3c;
  }
  return iVar1;
}
