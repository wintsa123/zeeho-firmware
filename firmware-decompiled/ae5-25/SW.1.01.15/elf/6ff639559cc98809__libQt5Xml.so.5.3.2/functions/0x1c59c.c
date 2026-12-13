// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0001c59c
// 地址：0x1c59c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001c59c(int param_1)

{
  byte *pbVar1;
  int iVar2;

  while( true ) {
    iVar2 = FUN_00021c22(param_1);
    if (iVar2 != 0) {
      return param_1;
    }
    pbVar1 = (byte *)(param_1 + 0x2c);
    param_1 = *(int *)(param_1 + 0x10);
    if (-1 < (int)((uint)*pbVar1 << 0x1e)) break;
    if (param_1 == 0) {
      return 0;
    }
  }
  return param_1;
}
