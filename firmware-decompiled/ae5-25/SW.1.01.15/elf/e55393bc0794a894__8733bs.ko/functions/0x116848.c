// 功能：实现 halbtc8733b_cfg_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x37c、0x550、0x378。
// 名称：halbtc8733b_cfg_init
// 地址：0x116848
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtc8733b_cfg_init(int param_1)

{
  uint uVar1;
  undefined1 auStack_14 [4];

  (**(code **)(param_1 + 0x37c))(param_1,0x550,8,1);
  (**(code **)(param_1 + 0x378))(param_1,0x790,5);
  (**(code **)(param_1 + 0x378))(param_1,0x778,1);
  (**(code **)(param_1 + 0x37c))(param_1,0x40,0x20,1);
  (**(code **)(param_1 + 0x37c))(param_1,0x41,2,1);
  (**(code **)(param_1 + 0x37c))(param_1,0x4c6,0x10,1);
  (**(code **)(param_1 + 0x37c))(param_1,0x4c6,0x20,0);
  (**(code **)(param_1 + 0x37c))(param_1,0x763,0x10,1);
  (**(code **)(param_1 + 0x3b4))(param_1,1,0xef,0x80000,1);
  (**(code **)(param_1 + 0x3b4))(param_1,1,0x33,0xf,1);
  (**(code **)(param_1 + 0x3b4))(param_1,1,0x3f,0xfffff,0x341a3);
  (**(code **)(param_1 + 0x3b4))(param_1,1,0xef,0x80000,0);
  if (*(char *)(param_1 + 10) == '\x02') {
    (**(code **)(param_1 + 0x37c))(param_1,0x43a9,0xf0,0);
    (**(code **)(param_1 + 0x37c))(param_1,0x4304,0x80,0);
  }
  (**(code **)(param_1 + 0x3a8))(param_1,0x2000,1);
  uVar1 = (**(code **)(param_1 + 0x3a0))(param_1,auStack_14);
  if ((uVar1 & 0x8000) == 0) {
    (**(code **)(param_1 + 0x3a8))(param_1,0x8000,1);
    (**(code **)(param_1 + 0x37c))(param_1,0x1064,0xc0,2);
    (**(code **)(param_1 + 0x37c))(param_1,0x1065,1,0);
    (**(code **)(param_1 + 0x37c))(param_1,0x1066,0xe0,1);
  }
  return;
}
