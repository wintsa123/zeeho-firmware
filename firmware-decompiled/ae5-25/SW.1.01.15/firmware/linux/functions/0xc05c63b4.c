// 功能：显示设备的 persist 标志（持久绑定配置），返回写入长度 2。
// 名称：persist_show
// 地址：0xc05c63b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 persist_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",(*(byte *)(param_1 + 0x1e0) & 3) >> 1);
  return 2;
}
