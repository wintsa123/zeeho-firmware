// 功能：功能未能确认；可见对 ping_get_idx 的调用。
// 名称：ping_seq_start
// 地址：0xc0681b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ping_seq_start(int param_1,int *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  puVar2 = *(undefined4 **)(param_1 + 0x48);
  *(undefined2 *)(puVar2 + 1) = param_3;
  *puVar2 = 0;
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar3 = *param_2;
  if (iVar3 == 0 && param_2[1] == 0) {
    return 1;
  }
  uVar1 = ping_get_idx(param_1,param_2,iVar3 + -1,param_2[1] + -1 + (uint)(iVar3 != 0));
  return uVar1;
}
