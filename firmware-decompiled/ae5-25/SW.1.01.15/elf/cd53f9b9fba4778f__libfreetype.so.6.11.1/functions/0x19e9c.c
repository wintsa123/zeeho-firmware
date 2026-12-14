// 功能：实现 FT_Outline_Transform：转换、编码或序列化数据；调用 FT_Vector_Transform，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Outline_Transform
// 地址：0x19e9c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Outline_Transform(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = uVar1 + *(short *)(param_1 + 2) * 8;
  for (; uVar1 < uVar2; uVar1 = uVar1 + 8) {
    FT_Vector_Transform(uVar1,param_2);
  }
  return;
}
