// 功能：功能未能确认；输入设备的设置路径（input_set_abs_params），调用 input_alloc_absinfo。
// 名称：input_set_abs_params
// 地址：0xc05e6040
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_set_abs_params
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char in_CY;

  input_alloc_absinfo();
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar3 = param_2 * 0x18 + *(int *)(param_1 + 0xec);
    uVar1 = param_2 + 0x1f & (int)param_2 >> 0x20;
    if (in_CY == '\0') {
      uVar1 = param_2;
    }
    uVar2 = param_2 & 0x1f;
    if (-1 < (int)-param_2) {
      uVar2 = -(-param_2 & 0x1f);
    }
    *(undefined4 *)(iVar3 + 4) = param_3;
    *(undefined4 *)(iVar3 + 8) = param_4;
    *(undefined4 *)(iVar3 + 0xc) = param_5;
    *(undefined4 *)(iVar3 + 0x10) = param_6;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
    *(uint *)(param_1 + 0x80 + ((int)uVar1 >> 5) * 4) =
         *(uint *)(param_1 + 0x80 + ((int)uVar1 >> 5) * 4) | 1 << (uVar2 & 0xff);
  }
  return;
}
