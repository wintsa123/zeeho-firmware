// 功能：查找 static_vm_vaddr。
// 名称：find_static_vm_vaddr
// 地址：0xc0413154
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * find_static_vm_vaddr(uint param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_c08054c0;
  if ((undefined4 **)DAT_c08054c0 != &DAT_c08054c0) {
    do {
      if (param_1 < (uint)puVar1[-7]) {
        return (undefined4 *)0x0;
      }
      if (param_1 < (uint)(puVar1[-7] + puVar1[-6])) {
        return puVar1 + -8;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c08054c0);
  }
  return (undefined4 *)0x0;
}
