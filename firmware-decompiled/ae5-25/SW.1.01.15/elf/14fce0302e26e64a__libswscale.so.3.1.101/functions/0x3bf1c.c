// 功能：实现 sws_convertPalette8ToPacked32：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sws_convertPalette8ToPacked32
// 地址：0x3bf1c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_convertPalette8ToPacked32(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;

  if (param_3 < 1) {
    return;
  }
  pbVar1 = (byte *)(param_1 + -1);
  puVar2 = (undefined4 *)(param_2 + -4);
  pbVar3 = pbVar1 + param_3;
  do {
    pbVar1 = pbVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined4 *)(param_4 + (uint)*pbVar1 * 4);
  } while (pbVar3 != pbVar1);
  return;
}
