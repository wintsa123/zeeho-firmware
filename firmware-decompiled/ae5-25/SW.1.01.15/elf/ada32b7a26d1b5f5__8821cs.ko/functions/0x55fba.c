// 功能：查询 ra_short_GI。
// 名称：query_ra_short_GI
// 地址：0x55fba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 query_ra_short_GI(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;

  uVar2 = 0;
  if (*(char *)(param_1 + 0xb89) != '\0') {
    uVar2 = *(undefined1 *)(param_1 + 0xb93);
  }
  if (param_2 == 1) {
    return *(undefined1 *)(param_1 + 0xb4f);
  }
  uVar1 = *(undefined1 *)(param_1 + 0xb4e);
  if (param_2 == 2) {
    uVar1 = uVar2;
  }
  return uVar1;
}
