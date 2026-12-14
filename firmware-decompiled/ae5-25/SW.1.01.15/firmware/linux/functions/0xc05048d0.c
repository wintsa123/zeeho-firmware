// 功能：设备号通配显示辅助函数：把输出缓冲首位写为 '*' 并终止（用于 major/minor 为 -1 时输出通配符），无其他逻辑。
// 名称：set_majmin.part.0
// 地址：0xc05048d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_majmin_part_0(char *param_1)

{
  param_1[0] = '*';
  param_1[1] = '\0';
  return;
}
