// 功能：功能未能确认；可见对 vma_wants_writenotify 的调用。
// 名称：vma_set_page_prot
// 地址：0xc047eb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_set_page_prot(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar3 = *(uint *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x28);
  uVar4 = (&DAT_c0818c20)[uVar5 & 0xf];
  if ((uVar3 & 0x3c) == 0) {
    uVar2 = uVar4 & 0xffffffc3;
    iVar1 = vma_wants_writenotify(param_1,uVar2,param_3,uVar3,param_4);
    if (iVar1 != 0) {
      uVar2 = (&DAT_c0818c20)[uVar5 & 7];
LAB_c047ebf0:
      *(uint *)(param_1 + 0x24) = uVar2 & 0xffffffc3;
      return;
    }
  }
  else {
    uVar2 = uVar3 & 0xffffffc3 | 4;
    if (uVar3 == uVar2) {
      uVar4 = uVar4 & 0xffffffc3 | 4;
    }
    iVar1 = vma_wants_writenotify(param_1,uVar4,uVar2,uVar3,param_4);
    uVar2 = uVar4;
    if (iVar1 != 0) {
      uVar2 = (&DAT_c0818c20)[uVar5 & 7];
      if ((uVar4 & 0x3c) == 0) goto LAB_c047ebf0;
      if ((uVar4 & 0xffffffc3 | 4) == uVar4) {
        *(uint *)(param_1 + 0x24) = uVar2 & 0xffffffc3 | 4;
        return;
      }
    }
  }
  *(uint *)(param_1 + 0x24) = uVar2;
  return;
}
