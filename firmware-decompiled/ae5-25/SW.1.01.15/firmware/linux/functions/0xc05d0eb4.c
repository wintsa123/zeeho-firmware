// 功能：功能未能确认；可见对 kstrtou16 的调用。
// 名称：gadget_dev_desc_idProduct_store
// 地址：0xc05d0eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0ed6) */

int gadget_dev_desc_idProduct_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 auStack_12 [3];

  iVar1 = kstrtou16(param_2,0,auStack_12);
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 0x283) = auStack_12[0];
    iVar1 = param_3;
  }
  return iVar1;
}
