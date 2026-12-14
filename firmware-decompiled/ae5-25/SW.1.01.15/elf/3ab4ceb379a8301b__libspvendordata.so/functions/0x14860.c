// 功能：实现 rwflow_tag_bad_block：处理相关业务逻辑；调用 ioctl、__android_log_print，使用字符串 "RWFLOW"，根据条件分支处理。
// 名称：rwflow_tag_bad_block
// 地址：0x14860
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

void rwflow_tag_bad_block(undefined4 *param_1,uint param_2)

{
  int iVar1;
  longlong local_18;

  local_18 = (ulonglong)(uint)param_1[3] * (ulonglong)param_2;
  iVar1 = ioctl(param_1[1],0x40084d0c,&local_18);
  if (iVar1 < 0) {
    __android_log_print(6,"RWFLOW","%s [%s:%d] set bad block failed!! %s %lld ret = %d \n",
                        "rwflow.c","rwflow_tag_bad_block",0x165,*param_1);
  }
  __android_log_print(5,"RWFLOW","%s [%s:%d] Notice: tag bad block at %s block_num = %d  \n",
                      "rwflow.c","rwflow_tag_bad_block",0x168,*param_1,param_2);
  return;
}
