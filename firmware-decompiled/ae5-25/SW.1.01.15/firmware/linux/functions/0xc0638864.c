// 功能：把过滤器附加到 SO_REUSEPORT 组：__get_filter 获取程序，分配/扩展 reuseport 结构并调用 reuseport_attach_prog 挂载，失败时释放。
// 名称：sk_reuseport_attach_filter
// 地址：0xc0638864
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sk_reuseport_attach_filter(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = __get_filter();
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  uVar3 = (*(int *)(uVar1 + 4) + 3) * 8;
  if (uVar3 < 0x18) {
    uVar3 = 0x18;
  }
  if (0x2800 < uVar3) {
    uVar3 = 0xfffffff4;
LAB_c06388d0:
    if (*(int *)(uVar1 + 8) == 1) {
      return uVar3;
    }
    __bpf_prog_release_part_0(uVar1);
    return uVar3;
  }
  if ((*(int *)(param_2 + 0x58) == 0) && ((int)((uint)*(byte *)(param_2 + 0x13) << 0x1b) < 0)) {
    uVar3 = reuseport_alloc(param_2);
    if (uVar3 != 0) {
      if (-1 < (int)uVar3) {
        return 0;
      }
      goto LAB_c06388d0;
    }
  }
  else if (*(int *)(param_2 + 0x1bc) == 0) {
    uVar3 = 0xffffffea;
    goto LAB_c06388d0;
  }
  iVar2 = reuseport_attach_prog(param_2);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 1)) {
    __bpf_prog_release_part_0();
  }
  return 0;
}
