// 功能：功能未能确认。
// 名称：noop_former_request
// 地址：0xc052b3ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int noop_former_request(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == *(int *)(*(int *)(param_1 + 0xc) + 4)) {
    iVar1 = 0;
  }
  return iVar1;
}
