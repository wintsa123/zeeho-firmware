// 功能：实现 cckratesonly_included：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：cckratesonly_included
// 地址：0x3d71a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cckratesonly_included(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_2 < 1) {
    return 1;
  }
  pbVar1 = (byte *)(param_1 + -1);
  pbVar2 = pbVar1 + param_2;
  while( true ) {
    pbVar1 = pbVar1 + 1;
    if (0x16 < (*pbVar1 & 0x7f)) {
      return 0;
    }
    if ((0x400814U >> (*pbVar1 & 0x7f) & 1) == 0) break;
    if (pbVar2 == pbVar1) {
      return 1;
    }
  }
  return 0;
}
