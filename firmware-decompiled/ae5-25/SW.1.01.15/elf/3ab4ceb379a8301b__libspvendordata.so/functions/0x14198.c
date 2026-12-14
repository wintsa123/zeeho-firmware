// 功能：实现 rwflow_align2page：处理相关业务逻辑；调用 __android_log_print，使用字符串 "RWFLOW"，根据条件分支处理，返回处理结果。
// 名称：rwflow_align2page
// 地址：0x14198
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

uint rwflow_align2page(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if ((param_1 == 0) || (~param_1 < param_2)) {
    __android_log_print(6,"RWFLOW",
                        "%s [%s:%d] Error: page_size or page_mask is 0, or %d is over the alignment bound"
                        ,"rwflow.c","rwflow_align2page",0x15,param_2,param_4);
    uVar1 = 0x800;
  }
  else {
    uVar1 = -param_1 & (param_2 - 1) + param_1;
  }
  return uVar1;
}
