// 功能：添加 range。
// 名称：add_range
// 地址：0xc0431920
// 组件：Linux
// 反编译器：Ghidra 12.2

int add_range(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
             uint param_7,uint param_8)

{
  uint *puVar1;
  bool bVar2;

  bVar2 = param_8 <= param_6;
  if (param_6 == param_8) {
    bVar2 = param_7 <= param_5;
  }
  if (param_2 <= param_3) {
    bVar2 = true;
  }
  if (!bVar2) {
    puVar1 = (uint *)(param_1 + param_3 * 0x10);
    param_3 = param_3 + 1;
    *puVar1 = param_5;
    puVar1[1] = param_6;
    puVar1[2] = param_7;
    puVar1[3] = param_8;
  }
  return param_3;
}
