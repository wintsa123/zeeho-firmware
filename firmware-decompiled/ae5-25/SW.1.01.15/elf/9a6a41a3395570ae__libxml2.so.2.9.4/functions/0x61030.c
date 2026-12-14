// 功能：实现 htmlCtxtUseOptions：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x100、0xb6925，返回处理结果。
// 名称：htmlCtxtUseOptions
// 地址：0x61030
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint htmlCtxtUseOptions(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((int)(param_2 << 0x19) < 0) {
    param_2 = param_2 - 0x40;
    uVar1 = param_1[0x5a];
    *(undefined4 *)(*param_1 + 0x54) = 0;
    param_1[0x1d] = 0;
    param_1[0x5a] = uVar1 | 0x40;
  }
  if ((int)(param_2 << 0x1a) < 0) {
    iVar2 = *param_1;
    param_2 = param_2 - 0x20;
    uVar1 = param_1[0x5a];
    *(undefined4 *)(iVar2 + 0x58) = 0;
    param_1[0x1c] = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    param_1[0x5a] = uVar1 | 0x20;
  }
  if ((param_2 & 0x80) == 0) {
    param_1[0x43] = 0;
  }
  else {
    param_2 = param_2 - 0x80;
    param_1[0x43] = 1;
    param_1[0x5a] = param_1[0x5a] | 0x80;
  }
  if ((int)(param_2 << 0x17) < 0) {
    param_2 = param_2 - 0x100;
    uVar1 = param_1[0x5a];
    param_1[0x34] = 0;
    *(undefined4 *)(*param_1 + 0x48) = 0xb6925;
    param_1[0x5a] = uVar1 | 0x100;
  }
  else {
    param_1[0x34] = 1;
  }
  param_1[0x48] = param_2 & 1;
  if ((param_2 & 1) != 0) {
    param_2 = param_2 - 1;
  }
  if ((int)(param_2 << 0xf) < 0) {
    param_2 = param_2 - 0x10000;
    param_1[0x5a] = param_1[0x5a] | 0x10000;
  }
  if ((int)(param_2 << 0xc) < 0) {
    param_2 = param_2 - 0x80000;
    param_1[0x5a] = param_1[0x5a] | 0x80000;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    param_2 = param_2 - 4;
    param_1[0x5a] = param_1[0x5a] | 4;
  }
  if ((int)(param_2 << 10) < 0) {
    param_2 = param_2 - 0x200000;
    param_1[0x5a] = param_1[0x5a] | 0x200000;
  }
  if ((int)(param_2 << 0x12) < 0) {
    param_2 = param_2 - 0x2000;
    param_1[0x5a] = param_1[0x5a] | 0x2000;
  }
  param_1[0x5b] = 0;
  return param_2;
}
