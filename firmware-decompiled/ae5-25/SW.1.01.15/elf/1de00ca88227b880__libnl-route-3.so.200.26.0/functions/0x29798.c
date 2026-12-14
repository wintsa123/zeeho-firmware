// 功能：实现 rtnl_tc_handle2str：解析输入并执行相应处理流程；调用 snprintf、FUN_00029654，使用字符串 "root"，根据条件分支处理，返回处理结果。
// 名称：rtnl_tc_handle2str
// 地址：0x29798
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * rtnl_tc_handle2str(uint param_1,char *param_2,size_t param_3)

{
  char *param3;

  if (param_1 == 0xffffffff) {
    snprintf(param_2,param_3,"root");
    return param_2;
  }
  if (param_1 == 0) {
    snprintf(param_2,param_3,"none");
  }
  else {
    if (param_1 == 0xfffffff1) {
      snprintf(param_2,param_3,"ingress");
      return param_2;
    }
    param3 = (char *)FUN_00029654();
    if (param3 != (char *)0x0) {
      snprintf(param_2,param_3,"%s",param3);
      return param_2;
    }
    if ((param_1 & 0xffff0000) == 0) {
      snprintf(param_2,param_3,":%x",param_1);
    }
    else if ((param_1 & 0xffff) == 0) {
      snprintf(param_2,param_3,"%x:",param_1 >> 0x10);
    }
    else {
      snprintf(param_2,param_3,"%x:%x",param_1 >> 0x10,param_1 & 0xffff);
    }
  }
  return param_2;
}
