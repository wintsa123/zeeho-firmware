// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：sock_i_ino
// 地址：0xc06188bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_i_ino(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x184) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x184) + 0x44);
  }
  __local_bh_enable_ip(0xc06188d8,0x200);
  return uVar1;
}
