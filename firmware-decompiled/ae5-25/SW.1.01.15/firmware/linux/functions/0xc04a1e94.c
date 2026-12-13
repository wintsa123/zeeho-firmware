// 功能：功能未能确认；可见循环处理逻辑。
// 名称：d_ancestor
// 地址：0xc04a1e94
// 组件：Linux
// 反编译器：Ghidra 12.2

int d_ancestor(int param_1,int param_2)

{
  int iVar1;

  do {
    iVar1 = param_2;
    param_2 = *(int *)(iVar1 + 0x10);
    if (param_2 == iVar1) {
      return 0;
    }
  } while (param_2 != param_1);
  return iVar1;
}
