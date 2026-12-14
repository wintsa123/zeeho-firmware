// 功能：从用户态读取并准备过滤器（__get_filter）：校验 sock_fprog 长度，分配 bpf_prog，拷贝 sock_filter 指令、保存原始副本并调用 bpf_prepare_filter，失败回滚。
// 名称：__get_filter
// 地址：0xc0638344
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __get_filter(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_18;

  if ((int)(*(uint *)(param_2 + 0x50) << 9) < 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 2) == 0) || (0xfff < *param_1 - 1)) {
    return 0xffffffea;
  }
  iVar5 = (*param_1 + 3) * 8;
  uStack_18 = param_4;
  iVar1 = bpf_prog_alloc(iVar5,(*(uint *)(param_2 + 0x50) & 0x7fffff) >> 0x16);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  uVar3 = *(uint *)(param_1 + 2);
  uVar6 = iVar5 - 0x18;
  uVar4 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
  if (!CARRY4(uVar3,uVar6) && uVar3 + uVar6 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar3 = arm_copy_from_user(iVar1 + 0x18,uVar3,uVar6);
    if (uVar3 == 0) {
      *(uint *)(iVar1 + 4) = (uint)*param_1;
      iVar5 = bpf_prog_store_orig_filter(iVar1,param_1);
      if (iVar5 == 0) {
        uVar2 = bpf_prepare_filter(iVar1);
        return uVar2;
      }
      __bpf_prog_free(iVar1,iVar5);
      return 0xfffffff4;
    }
  }
  else {
    uVar3 = uVar6;
  }
  __memzero(iVar1 + 0x18 + (uVar6 - uVar3),uVar3);
  __bpf_prog_free(iVar1);
  return 0xfffffff2;
}
