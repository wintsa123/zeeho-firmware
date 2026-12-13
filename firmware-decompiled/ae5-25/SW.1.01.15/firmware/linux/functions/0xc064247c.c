// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：htb_find_tcf
// 地址：0xc064247c
// 组件：Linux
// 反编译器：Ghidra 12.2

int htb_find_tcf(int param_1,int param_2)

{
  if (param_2 == 0) {
    return param_1 + 0xd8;
  }
  return param_2 + 0x50;
}
