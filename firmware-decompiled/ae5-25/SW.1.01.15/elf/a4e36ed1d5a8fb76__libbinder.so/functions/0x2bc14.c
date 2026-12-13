// 功能：Parcel：读取 NativeHandle。
// 名称：readNativeHandle
// 地址：0x2bc14
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readNativeHandle() const */

int android::Parcel::readNativeHandle(void)

{
  Parcel *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r1;
  int *piVar4;
  int iVar5;
  int *piVar6;

  iVar1 = readInt32((int *)in_r0);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = readInt32((int *)in_r0);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = native_handle_create(in_r0,in_r1);
  if (iVar1 == 0) {
    return 0;
  }
  piVar4 = (int *)(iVar1 + 0xc);
  piVar6 = piVar4;
  for (iVar5 = 0; iVar5 < (int)in_r0; iVar5 = iVar5 + 1) {
    iVar2 = readFileDescriptor(in_r0);
    iVar3 = dup(iVar2);
    *piVar6 = iVar3;
    iVar2 = 0;
    if (iVar3 < 0) goto LAB_0002bc68;
    piVar6 = piVar6 + 1;
  }
  iVar5 = read(in_r0,piVar4 + (int)in_r0,in_r1 << 2);
  if (iVar5 == 0) {
    return iVar1;
  }
  native_handle_close(iVar1);
LAB_0002bc96:
  native_handle_delete(iVar1);
  return 0;
LAB_0002bc68:
  for (; iVar5 != iVar2; iVar2 = iVar2 + 1) {
    close(*piVar4);
    piVar4 = piVar4 + 1;
  }
  goto LAB_0002bc96;
}
