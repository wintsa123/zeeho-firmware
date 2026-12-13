// 功能：功能未能确认；检查条件 param_1 == 3。
// 名称：MQRspec_maximumWords
// 地址：0x179f20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int MQRspec_maximumWords(int param_1,int param_2)

{
  int iVar1;

  iVar1 = (1 << (*(uint *)(&DAT_001a9008 + (param_2 + -1 + param_1 * 4) * 4) & 0xff)) + -1;
  if (param_1 == 3) {
    iVar1 = iVar1 * 2;
  }
  return iVar1;
}
