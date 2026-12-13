// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：reuseport_attach_prog
// 地址：0xc063a02c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 reuseport_attach_prog(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1bc) + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0x1bc) + 0xc) = param_2;
  __local_bh_enable_ip(reuseport_attach_prog,0x200);
  return uVar1;
}
