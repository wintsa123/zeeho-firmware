// 功能：实现 ft_lzwstate_init：初始化、分配或创建对象并建立所需关联；调用 memset、ft_lzwstate_reset，读写参数对象字段。
// 名称：ft_lzwstate_init
// 地址：0x4cb0c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_lzwstate_init(void *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  memset(param_1,0,0xac);
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(int *)((int)param_1 + 0xa4) = param_2;
  *(undefined4 *)((int)param_1 + 0xa8) = uVar1;
  *(int *)((int)param_1 + 0x58) = (int)param_1 + 100;
  *(undefined4 *)((int)param_1 + 0x60) = 0x40;
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = 0;
  ft_lzwstate_reset(param_1,(int)param_1 + 100,0x40,param_4);
  return;
}
