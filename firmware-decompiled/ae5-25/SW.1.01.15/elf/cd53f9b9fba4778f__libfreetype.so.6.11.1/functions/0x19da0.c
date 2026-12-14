// 功能：实现 FT_Outline_Translate：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FT_Outline_Translate
// 地址：0x19da0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Outline_Translate(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int *piVar3;

  if (param_1 == 0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 2);
  if (0 < sVar1) {
    uVar2 = 0;
    piVar3 = *(int **)(param_1 + 4);
    do {
      uVar2 = uVar2 + 1 & 0xffff;
      *piVar3 = *piVar3 + param_2;
      piVar3[1] = piVar3[1] + param_3;
      piVar3 = piVar3 + 2;
    } while ((int)uVar2 < (int)sVar1);
  }
  return;
}
