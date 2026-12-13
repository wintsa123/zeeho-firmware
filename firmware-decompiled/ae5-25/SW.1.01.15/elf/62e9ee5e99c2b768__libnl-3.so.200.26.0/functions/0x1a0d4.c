// 功能：功能未能确认；可见循环处理逻辑。
// 名称：nl_msgtype_lookup
// 地址：0x1a0d4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_msgtype_lookup(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x5c);
  if (iVar2 < 0) {
    return 0;
  }
  iVar3 = 0;
  iVar1 = param_1;
  do {
    if (param_2 == iVar2) {
      return iVar3 * 0xc + param_1 + 0x5c;
    }
    iVar2 = *(int *)(iVar1 + 0x68);
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 0xc;
  } while (-1 < iVar2);
  return 0;
}
