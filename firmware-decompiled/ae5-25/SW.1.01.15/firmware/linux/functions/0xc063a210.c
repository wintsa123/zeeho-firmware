// 功能：为 socket 创建 reuseport 组：若 sk 尚无组指针则分配 128 槽位组，设置 owner socket 和槽位数 1 并回写 sk+0x1bc，内存不足返回 -ENOMEM。
// 名称：reuseport_alloc
// 地址：0xc063a210
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 reuseport_alloc(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x1bc) == 0) {
    iVar1 = __reuseport_alloc(0x80);
    if (iVar1 == 0) {
      __local_bh_enable_ip(0xc063a24e,0x200);
      return 0xfffffff4;
    }
    *(int *)(iVar1 + 0x10) = param_1;
    *(undefined2 *)(iVar1 + 10) = 1;
    *(int *)(param_1 + 0x1bc) = iVar1;
  }
  __local_bh_enable_ip(0xc063a22a,0x200);
  return 0;
}
