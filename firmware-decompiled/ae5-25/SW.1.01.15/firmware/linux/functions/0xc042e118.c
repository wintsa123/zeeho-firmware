// 功能：返回进程在当前活动命名空间中的虚拟 pid：取任务主 pid 结构并调用 pid_nr_ns 按其最深层 namespace 转换。
// 名称：pid_vnr
// 地址：0xc042e118
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pid_vnr(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack00000000;

  iVar1 = *(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x224);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + *(int *)(iVar1 + 4) * 0x10 + 0x20);
  }
  if (((param_1 == 0) || (*(uint *)(param_1 + 4) < *(uint *)(iVar2 + 0x24))) ||
     (param_1 = param_1 + *(uint *)(iVar2 + 0x24) * 0x10, *(int *)(param_1 + 0x20) != iVar2)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x1c);
}
