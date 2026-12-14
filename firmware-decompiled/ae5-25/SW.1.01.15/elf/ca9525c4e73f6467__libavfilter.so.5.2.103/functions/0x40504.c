// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_strtod、VectorSignedToFloat、av_log，使用字符串 "Invalid sample rate \'%s\' "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040504
// 地址：0x40504
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00040504(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_fpscr;
  undefined4 uVar1;
  undefined4 extraout_s1;
  double dVar2;
  double dVar3;
  char *local_14;

  uVar1 = av_strtod(param_2,&local_14);
  dVar2 = (double)CONCAT44(extraout_s1,uVar1);
  if ((*local_14 == '\0') && (1.0 <= dVar2)) {
    dVar3 = (double)VectorSignedToFloat((int)(longlong)dVar2,
                                        (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    if ((dVar3 == dVar2) && (dVar2 <= 2147483647.0)) {
      *param_1 = (int)(longlong)dVar2;
      return 0;
    }
  }
  av_log(param_3,0x10,"Invalid sample rate \'%s\'\n",param_2);
  return 0xffffffea;
}
