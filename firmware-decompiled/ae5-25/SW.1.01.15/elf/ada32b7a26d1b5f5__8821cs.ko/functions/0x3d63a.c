// 功能：实现 cckrates_included：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：cckrates_included
// 地址：0x3d63a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cckrates_included(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_2 < 1) {
    return 0;
  }
  pbVar1 = (byte *)(param_1 + -1);
  pbVar2 = pbVar1 + param_2;
  while( true ) {
    pbVar1 = pbVar1 + 1;
    if (((*pbVar1 & 0x7f) < 0x17) && ((0x400814U >> (*pbVar1 & 0x7f) & 1) != 0)) break;
    if (pbVar2 == pbVar1) {
      return 0;
    }
  }
  return 1;
}
