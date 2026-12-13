// 功能：功能未能确认；可见对 up_read、mmput 的调用。
// 名称：m_next
// 地址：0xc04c28a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int m_next(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x48);
  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  iVar2 = *(int *)(iVar3 + 0xc);
  if (param_2 != iVar2) {
    if (*(int *)(param_2 + 8) != 0) {
      return *(int *)(param_2 + 8);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = *(int *)(iVar3 + 8);
  up_read(iVar2 + 0x38);
  mmput(iVar2);
  return 0;
}
