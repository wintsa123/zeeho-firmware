// 功能：实现 pcmoutbuf_runPlc：解析输入并执行相应处理流程；调用 FUN_00018124、memset、memcpy、addtohistory、dofe，操作全局量 DAT_0002c328、DAT_0002c32c，根据条件分支处理，返回处理结果。
// 名称：pcmoutbuf_runPlc
// 地址：0x18988
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

size_t pcmoutbuf_runPlc(void *param_1,size_t param_2,int param_3)

{
  void *__dest;

  FUN_00018124();
  __dest = memset(DAT_0002c328,0,(uint)DAT_0002c32c);
  if (param_2 != 0) {
    __dest = memcpy(__dest,param_1,param_2);
  }
  if (param_3 == 0) {
    addtohistory();
    if (param_2 != 0) goto LAB_000189c0;
  }
  else {
    dofe(__dest);
  }
  param_2 = (size_t)DAT_0002c32c;
  if (0x77 < param_2) {
    param_2 = 0x78;
  }
LAB_000189c0:
  FUN_00018164();
  return param_2;
}
