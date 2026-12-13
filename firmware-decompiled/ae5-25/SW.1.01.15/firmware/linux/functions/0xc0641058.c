// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：tcf_hash_insert
// 地址：0xc0641058
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_hash_insert(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_88 [128];

  param_1 = (int *)*param_1;
  uVar3 = *(uint *)(param_2 + 0x20) & param_1[1];
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + uVar3 * 4);
  *(int *)(param_2 + 0x18) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_2 + 0x18;
  }
  *(int *)(iVar2 + uVar3 * 4) = param_2 + 0x18;
  *(uint *)(param_2 + 0x1c) = iVar2 + uVar3 * 4;
  __local_bh_enable_ip(0xc064108a,0x200);
  return;
}
