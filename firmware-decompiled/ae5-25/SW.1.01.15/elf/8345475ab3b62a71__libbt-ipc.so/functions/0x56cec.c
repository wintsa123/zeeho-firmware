// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：lib_gap_inquiry_set_exclude_parameter
// 地址：0x56cec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_inquiry_set_exclude_parameter(byte *param_1)

{
  int iVar1;
  undefined4 *__dest;
  undefined4 *puVar2;

  iVar1 = DAT_00159b68;
  __dest = (undefined4 *)(DAT_00159b68 + 0x37f);
  puVar2 = (undefined4 *)(DAT_00159b68 + 0x38e);
  *__dest = 0;
  *(undefined4 *)(iVar1 + 899) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar1 + 0x387) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar1 + 0x38b) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar2 = 0;
  *(undefined4 *)(iVar1 + 0x392) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar1 + 0x396) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar1 + 0x39a) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    return;
  }
  memcpy(__dest,param_1,*param_1 + 1);
  return;
}
