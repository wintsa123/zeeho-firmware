// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_pix_fmt、strtol、av_pix_fmt_desc_get、av_log，使用字符串 "Invalid pixel format \'%s\' "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040408
// 地址：0x40408
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00040408(int *param_1,char *param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  char *local_1c [2];

  lVar1 = av_get_pix_fmt(param_2);
  if ((lVar1 == -1) &&
     ((lVar1 = strtol(param_2,local_1c,0), *local_1c[0] != '\0' ||
      (iVar3 = av_pix_fmt_desc_get(), iVar3 == 0)))) {
    av_log(param_3,0x10,"Invalid pixel format \'%s\'\n",param_2);
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
    *param_1 = lVar1;
  }
  return uVar2;
}
