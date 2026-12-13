// 功能：功能未能确认；可见调用方 QUrlQuery::allQueryItemValues。
// 名称：FUN_41569f24
// 地址：0x41569f24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41569f24(int param_1,QString *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8);
    if (iVar1 <= param_3) {
      return iVar1;
    }
    iVar1 = operator==(*(QString **)(iVar2 + (*(int *)(iVar2 + 8) + param_3) * 4 + 0x10),param_2);
    if (iVar1 != 0) break;
    param_3 = param_3 + 1;
  }
  return param_3;
}
