// 功能：从用户态创建 BPF 过滤器：分配 bpf_prog，arm_copy_from_user 拷贝指令数组，保存原始过滤器并调用 bpf_prepare_filter；拷贝或准备失败时释放返回错误。
// 名称：bpf_prog_create_from_user
// 地址：0xc063828c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bpf_prog_create_from_user(uint *param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_a0 [128];

  if ((*(int *)(param_2 + 2) == 0) || (0xfff < *param_2 - 1)) {
    return 0xffffffea;
  }
  iVar5 = (*param_2 + 3) * 8;
  iVar2 = bpf_prog_alloc(iVar5,0);
  if (iVar2 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar3 = *(uint *)(param_2 + 2);
    uVar6 = iVar5 - 0x18;
    uVar4 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(uVar3,uVar6) && uVar3 + uVar6 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar3 = arm_copy_from_user(iVar2 + 0x18,uVar3,uVar6);
      if (uVar3 == 0) {
        uVar1 = *param_2;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(uint *)(iVar2 + 4) = (uint)uVar1;
        if ((param_4 != 0) && (iVar5 = bpf_prog_store_orig_filter(iVar2,param_2), iVar5 != 0)) {
          __bpf_prog_free(iVar2);
          return 0xfffffff4;
        }
        uVar3 = bpf_prepare_filter(iVar2,param_3);
        if (uVar3 < 0xfffff001) {
          *param_1 = uVar3;
          return 0;
        }
        return uVar3;
      }
    }
    else {
      uVar3 = uVar6;
    }
    __memzero(iVar2 + 0x18 + (uVar6 - uVar3),uVar3);
    __bpf_prog_free(iVar2);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}
