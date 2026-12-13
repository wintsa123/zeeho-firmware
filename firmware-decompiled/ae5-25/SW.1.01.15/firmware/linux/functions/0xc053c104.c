// 功能：功能未能确认；可见对 warn_slowpath_null、free_percpu 的调用。
// 名称：percpu_ref_exit
// 地址：0xc053c104
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_ref_exit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4) & 0xfffffffc;
  if (uVar1 != 0) {
    if ((*(int *)(param_1 + 0xc) != 0) && (DAT_c08347d5 == '\0')) {
      DAT_c08347d5 = '\x01';
      warn_slowpath_null("lib/percpu-refcount.c",0x6b,1,&DAT_c08347d5,param_4);
    }
    free_percpu(uVar1);
    *(undefined4 *)(param_1 + 4) = 3;
  }
  return;
}
