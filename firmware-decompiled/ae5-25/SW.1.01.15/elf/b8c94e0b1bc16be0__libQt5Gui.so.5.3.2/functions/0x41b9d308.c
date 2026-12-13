// 功能：功能未能确认；可见对 copy、QRegion 的调用。
// 名称：detach
// 地址：0x41b9d308
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::detach() */

void QRegion::detach(void)

{
  undefined4 *in_r0;
  undefined4 in_r1;
  undefined4 uVar1;
  undefined4 local_14 [2];

  if (*(int *)*in_r0 != 1) {
    local_14[0] = in_r1;
    copy();
    uVar1 = *in_r0;
    *in_r0 = local_14[0];
    local_14[0] = uVar1;
    ~QRegion((QRegion *)local_14);
  }
  return;
}
