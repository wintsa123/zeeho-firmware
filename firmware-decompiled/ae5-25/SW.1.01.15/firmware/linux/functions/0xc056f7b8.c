// 功能：功能未能确认；可见对 vm_munmap 的调用。
// 名称：_DefaultUnmapUser
// 地址：0xc056f7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DefaultUnmapUser(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined1 param_5)

{
  undefined1 uStack00000000;

  if (*(int *)(*(int *)(((uint)&param_5 & 0xffffe01f) + 0xc) + 0x178) == 0) {
    return;
  }
  vm_munmap(param_2,param_3);
  return;
}
