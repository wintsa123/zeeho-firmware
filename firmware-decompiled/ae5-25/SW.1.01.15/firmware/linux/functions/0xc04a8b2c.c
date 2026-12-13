// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：seq_pad
// 地址：0xc04a8b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_pad(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if (0 < (int)(param_1[4] - param_1[3])) {
    seq_printf(param_1,&DAT_c074fd5c,param_1[4] - param_1[3],&DAT_c07556d8,param_4);
  }
  if (param_2 != 0) {
    uVar2 = param_1[3];
    uVar1 = param_1[1];
    bVar3 = uVar2 < uVar1;
    if (bVar3) {
      param_1[3] = uVar2 + 1;
      uVar1 = *param_1;
    }
    if (bVar3) {
      *(char *)(uVar1 + uVar2) = (char)param_2;
    }
  }
  return;
}
