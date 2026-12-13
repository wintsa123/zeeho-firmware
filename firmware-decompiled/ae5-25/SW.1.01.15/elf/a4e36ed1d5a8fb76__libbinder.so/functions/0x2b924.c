// 功能：Parcel：写入 NativeHandle。
// 名称：writeNativeHandle
// 地址：0x2b924
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeNativeHandle(native_handle const*) */

int __thiscall android::Parcel::writeNativeHandle(Parcel *this,native_handle *param_1)

{
  int iVar1;
  int iVar2;
  native_handle *pnVar3;

  if ((param_1 == (native_handle *)0x0) || (*(int *)param_1 != 0xc)) {
    iVar1 = -0x7fffffff;
  }
  else {
    iVar1 = writeInt32((int)this);
    if ((iVar1 == 0) && (iVar1 = writeInt32((int)this), iVar1 == 0)) {
      iVar2 = 0;
      pnVar3 = param_1 + 0xc;
      do {
        if (*(int *)(param_1 + 4) <= iVar2) {
          iVar1 = write(this,param_1 + 0xc + *(int *)(param_1 + 4) * 4,*(int *)(param_1 + 8) << 2);
          return iVar1;
        }
        iVar1 = writeDupFileDescriptor(this,*(int *)pnVar3);
        iVar2 = iVar2 + 1;
        pnVar3 = pnVar3 + 4;
      } while (iVar1 == 0);
      __android_log_print(3,"Parcel","write native handle, write dup fd failed");
    }
  }
  return iVar1;
}
