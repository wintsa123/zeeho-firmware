// 功能：功能未能确认。
// 名称：FUN_0009655a
// 地址：0x9655a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009655a(int param_1,uint param_2,byte param_3)

{
  byte *pbVar1;

  pbVar1 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar1 = pbVar1 + 1;
    if (*pbVar1 == 0) break;
    if (*pbVar1 == param_2) {
      *pbVar1 = param_3;
    }
  }
  return;
}
