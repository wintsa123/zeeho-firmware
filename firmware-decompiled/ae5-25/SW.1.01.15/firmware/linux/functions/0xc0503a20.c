// 功能：功能未能确认；可见循环处理逻辑。
// 名称：cap_capable
// 地址：0xc0503a20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cap_capable(int param_1,undefined *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined *puVar2;

  if (*(undefined **)(param_1 + 0x68) == param_2) {
LAB_c0503a52:
    if ((1 << (param_3 & 0x1f) & *(uint *)(param_1 + (((int)param_3 >> 5) + 0xe) * 4)) == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_2 != &DAT_c0808774) {
    do {
      puVar2 = *(undefined **)(param_2 + 0xc4);
      if (puVar2 == *(undefined **)(param_1 + 0x68)) {
        if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0xcc)) {
          return 0;
        }
        goto LAB_c0503a52;
      }
      param_2 = puVar2;
    } while (puVar2 != &DAT_c0808774);
  }
  return 0xffffffff;
}
