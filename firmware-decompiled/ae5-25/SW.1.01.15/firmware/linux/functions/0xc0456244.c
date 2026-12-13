// 功能：功能未能确认。
// 名称：fried_cmppid
// 地址：0xc0456244
// 组件：Linux
// 反编译器：Ghidra 12.2

int fried_cmppid(uint *param_1,uint *param_2)

{
  return ((*param_1 & 0x55555555) << 1 | *param_1 >> 1 & 0x55555555) -
         (*param_2 >> 1 & 0x55555555 | (*param_2 & 0x55555555) << 1);
}
