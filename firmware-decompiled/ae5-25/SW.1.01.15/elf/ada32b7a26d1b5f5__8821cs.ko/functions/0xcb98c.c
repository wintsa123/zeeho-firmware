// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：phydm_print_hist_2_buf
// 地址：0xcb98c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_print_hist_2_buf
               (undefined4 param_1,ushort *param_2,int param_3,char *param_4,ushort param_5)

{
  if (param_3 == 0xc) {
    snprintf(param_4,(uint)param_5,
             "[%.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d]",
             (uint)*param_2,(uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],
             (uint)param_2[5],(uint)param_2[6],(uint)param_2[7],(uint)param_2[8],(uint)param_2[9],
             (uint)param_2[10],(uint)param_2[0xb]);
  }
  else if (param_3 == 0xb) {
    snprintf(param_4,(uint)param_5,
             "[%.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d]",(uint)*param_2,
             (uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5],
             (uint)param_2[6],(uint)param_2[7],(uint)param_2[8],(uint)param_2[9],(uint)param_2[10]);
  }
  return;
}
