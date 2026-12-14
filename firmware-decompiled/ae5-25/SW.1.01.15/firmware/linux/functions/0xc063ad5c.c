// 功能：sysfs 读取设备 proto_down 状态：设备注册状态小于 2 时用 %d 输出该字段并返回格式化长度，否则返回 -EINVAL。
// 名称：proto_down_show
// 地址：0xc063ad5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proto_down_show(int param_1,undefined4 param_2,char *param_3)

{
  if (*(byte *)(param_1 + -0x18) < 2) {
    sprintf(param_3,"%d\n",(uint)*(byte *)(param_1 + 0x1b4));
    return 2;
  }
  return 0xffffffea;
}
