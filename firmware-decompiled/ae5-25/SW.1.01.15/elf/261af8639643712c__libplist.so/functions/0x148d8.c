// 功能：实现 asctime64_r：处理相关业务逻辑；调用 sprintf，使用字符串 "%.3s %.3s%3d %.2d:%.2d:%.2d %d "，根据条件分支处理，返回处理结果。
// 名称：asctime64_r
// 地址：0x148d8
// 组件：libplist.so
// 反编译器：Ghidra 12.2

char * asctime64_r(int *param_1,char *param_2)

{
  if (((uint)param_1[6] < 7) && ((uint)param_1[4] < 0xc)) {
    sprintf(param_2,"%.3s %.3s%3d %.2d:%.2d:%.2d %d\n",(char *)(param_1[6] * 4 + 0x281fc),
            (char *)(param_1[4] * 4 + 0x281cc),param_1[3],param_1[2],param_1[1],*param_1,
            param_1[5] + 0x76c);
  }
  else {
    param_2 = (char *)0x0;
  }
  return param_2;
}
