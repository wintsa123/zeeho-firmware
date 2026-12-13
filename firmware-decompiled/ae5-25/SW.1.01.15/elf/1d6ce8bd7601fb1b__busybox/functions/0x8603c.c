// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：FUN_0008603c
// 地址：0x8603c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008603c(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if ((int)(*(uint *)(param_1 + -4) << 0x1f) < 0) {
    FUN_0008564c();
    return;
  }
  iVar2 = *(int *)(param_1 + -8);
  if (iVar2 << 0x1f < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x8605a);
    (*pcVar1)();
  }
  FUN_00098c8e((param_1 + -8) - iVar2,(*(uint *)(param_1 + -4) & 0xfffffffe) + iVar2);
  return;
}
