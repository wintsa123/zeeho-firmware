// 功能：实现 cli_txt_list_add_word：设置、写入或发送数据；调用 strchr、strlen、dup_binstr、cli_txt_list_add、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cli_txt_list_add_word
// 地址：0x1a800
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 cli_txt_list_add_word(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  void *__ptr;
  undefined4 uVar3;

  pcVar1 = strchr(param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = param_2 + sVar2;
  }
  __ptr = (void *)dup_binstr(param_2,(int)pcVar1 - (int)param_2);
  if (__ptr == (void *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = cli_txt_list_add(param_1,__ptr);
    free(__ptr);
  }
  return uVar3;
}
