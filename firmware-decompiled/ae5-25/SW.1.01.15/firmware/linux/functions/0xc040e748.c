// 功能：读取 wchan。
// 名称：get_wchan
// 地址：0xc040e748
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_wchan(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*(int **)(((uint)&uStack_20 & 0xffffe000) + 0xc) != param_1) && (*param_1 != 0)) {
    uVar3 = param_1[1];
    uStack_18 = 0;
    iVar2 = 0x11;
    uStack_1c = *(uint *)(uVar3 + 0x38);
    uStack_14 = *(undefined4 *)(uVar3 + 0x3c);
    uStack_20 = *(undefined4 *)(uVar3 + 0x24);
    while (((uVar3 <= uStack_1c && (uStack_1c < uVar3 + 0x2000)) &&
           (iVar1 = unwind_frame(&uStack_20), -1 < iVar1))) {
      iVar1 = in_sched_functions(uStack_14);
      if (iVar1 == 0) {
        return uStack_14;
      }
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  return 0;
}
