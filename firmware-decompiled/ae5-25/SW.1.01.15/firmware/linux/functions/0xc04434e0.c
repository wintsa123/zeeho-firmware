// 功能：功能未能确认；检查条件 param_1 < 0xffffb1e1。
// 名称：__usecs_to_jiffies
// 地址：0xc04434e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __usecs_to_jiffies(uint param_1)

{
  uint uVar1;

  if (param_1 < 0xffffb1e1) {
    uVar1 = (param_1 + 9999) / 10000;
  }
  else {
    uVar1 = 0x3ffffffe;
  }
  return uVar1;
}
