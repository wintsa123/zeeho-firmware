// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_0001a698
// 地址：0x1a698
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001a698(FILE *param_1,uint *param_2)

{
  char *param2;
  char *param4;
  uint param3;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [128];

  param2 = (char *)nl_nlmsgtype2str((short)param_2[1],auStack_b8,0x20);
  param3 = *param_2;
  param4 = (char *)nl_nlmsg_flags2str(*(undefined2 *)((int)param_2 + 6),auStack_98,0x80);
  fprintf(param_1,"type=%s length=%u flags=<%s> sequence-nr=%u pid=%u",param2,param3,param4,
          param_2[2],param_2[3]);
  return;
}
