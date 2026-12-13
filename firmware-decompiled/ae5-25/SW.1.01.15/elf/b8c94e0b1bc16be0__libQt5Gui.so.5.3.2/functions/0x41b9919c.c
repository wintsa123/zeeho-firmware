// 功能：QPen：设置 DashOffset。
// 名称：setDashOffset
// 地址：0x41b9919c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setDashOffset(float) */

void QPen::setDashOffset(float param_1)

{
  QPen *in_r0;
  int iVar1;
  QPen *pQVar2;
  QPen *local_18;
  undefined1 auStack_14 [4];

  local_18 = in_r0;
  iVar1 = FUN_41b98718(param_1,*(undefined4 *)(*(int *)in_r0 + 0x1c));
  if (iVar1 == 0) {
    detach(in_r0);
    iVar1 = *(int *)in_r0;
    *(float *)(iVar1 + 0x1c) = param_1;
    if (*(int *)(iVar1 + 0xc) != 6) {
      dashPattern();
      pQVar2 = *(QPen **)(iVar1 + 0x18);
      *(undefined4 *)(iVar1 + 0x18) = local_18;
      local_18 = pQVar2;
      FUN_41b7c9a4(auStack_14,(undefined4 *)(iVar1 + 0x18));
      FUN_41b7ca10(auStack_14);
      FUN_41b7ca10(&local_18);
      *(undefined4 *)(*(int *)in_r0 + 0xc) = 6;
    }
  }
  return;
}
