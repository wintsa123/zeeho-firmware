// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：rtnl_ematch_offset2txt
// 地址：0x2b348
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * rtnl_ematch_offset2txt(uint param_1,uint param_2,char *param_3,size_t param_4)

{
  char *param3;

  if (param_1 < 3) {
    param3 = (&PTR_DAT_0006e330)[param_1];
  }
  else {
    param3 = "?";
  }
  snprintf(param_3,param_4,"%s+%u",param3,param_2);
  return param_3;
}
