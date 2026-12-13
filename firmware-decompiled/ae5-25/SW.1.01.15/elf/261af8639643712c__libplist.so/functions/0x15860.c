// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00015860
// 地址：0x15860
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00015860(undefined4 *param_1,uint param_2)

{
  byte *pbVar1;

  while ((pbVar1 = (byte *)*param_1, pbVar1 < (byte *)param_1[1] && (*pbVar1 != param_2))) {
    *param_1 = pbVar1 + 1;
  }
  return;
}
