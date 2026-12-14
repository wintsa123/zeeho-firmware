// 功能：为内核缓冲区建立 scatterlist 描述并返回条目数：缓冲区落在单页内时走内联路径，否则调用 setup_sgl_buf 逐页拆分。
// 名称：setup_sgl
// 地址：0xc053bf7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int setup_sgl(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar2 = *(uint *)(param_1 + 8) + 1;
  iVar1 = *(int *)(param_1 + 0x10);
  param_5 = *(uint *)(param_1 + 8) & param_5;
  uVar4 = param_4;
  if (iVar5 != 1) {
    iVar2 = iVar5 * iVar2;
    param_5 = iVar5 * param_5;
    uVar4 = iVar5 * param_4;
  }
  uVar3 = iVar2 - param_5;
  if (uVar4 <= iVar2 - param_5) {
    uVar3 = uVar4;
  }
  if (uVar3 == 0 || param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = setup_sgl_buf_part_0(param_2,iVar1 + param_5,param_3,uVar3,param_4);
    iVar1 = *(int *)(param_1 + 0x10);
    param_2 = param_2 + iVar2 * 0x10;
  }
  if (param_3 - iVar2 != 0 && uVar4 - uVar3 != 0) {
    iVar1 = setup_sgl_buf_part_0(param_2,iVar1,param_3 - iVar2,uVar4 - uVar3,param_4);
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}
