// 功能：向环形调试节点写数据：按环剩余空间分段 mmiocpy，推进写指针并取模回绕，空间不足时更新读指针丢弃旧数据。
// 名称：_WriteToNode
// 地址：0xc056eb64
// 组件：Linux
// 反编译器：Ghidra 12.2

void _WriteToNode(int param_1,int param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  size_t __n;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar1 < iVar2) {
    iVar5 = *(int *)(param_1 + 0x2c);
    iVar2 = (iVar1 + iVar5) - iVar2;
  }
  else {
    iVar2 = iVar1 - iVar2;
    iVar5 = *(int *)(param_1 + 0x2c);
  }
  iVar4 = iVar5 + -1;
  iVar2 = iVar2 + param_3;
  if (param_3 != 0) {
    iVar3 = 0;
    do {
      __n = iVar5 - iVar1;
      if ((int)param_3 <= iVar5 - iVar1) {
        __n = param_3;
      }
      param_3 = param_3 - __n;
      mmiocpy((void *)(iVar1 + *(int *)(param_1 + 0x28)),(void *)(param_2 + iVar3),__n);
      iVar5 = *(int *)(param_1 + 0x2c);
      iVar3 = iVar3 + __n;
      __aeabi_idivmod(*(int *)(param_1 + 0x38) + __n,iVar5);
      *(int *)(param_1 + 0x38) = extraout_r1;
      iVar1 = extraout_r1;
    } while (param_3 != 0);
  }
  if (iVar4 <= iVar2) {
    __aeabi_idivmod(iVar1 + 1,iVar5);
    *(undefined4 *)(param_1 + 0x34) = extraout_r1_00;
  }
  return;
}
