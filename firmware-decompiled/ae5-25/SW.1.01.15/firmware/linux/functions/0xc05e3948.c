// 功能：sysfs 显示 serio 端口 modalias 属性，按 type/proto/id/extra 生成 serio:ty..pr..id..ex.. 字符串。
// 名称：modalias_show
// 地址：0xc05e3948
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 modalias_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"serio:ty%02Xpr%02Xid%02Xex%02X\n",(uint)*(byte *)(param_1 + -0x43),
          (uint)*(byte *)(param_1 + -0x40),(uint)*(byte *)(param_1 + -0x41),
          (uint)*(byte *)(param_1 + -0x42));
  return 0x17;
}
