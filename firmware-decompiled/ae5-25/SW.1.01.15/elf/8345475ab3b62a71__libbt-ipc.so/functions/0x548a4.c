// 功能：把字符串/缓冲通过 bw_debug 打印（最多截断到0x7ff字节）。
// 名称：strdump
// 地址：0x548a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void strdump(undefined4 param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  undefined1 auStack_810 [2052];

  bw_debug(0,"[string]:%s,size:%d",param_1,param_3);
  if (0x7fe < param_3) {
    param_3 = 0x7ff;
  }
  pvVar1 = memcpy(auStack_810,param_2,param_3);
  *(undefined1 *)((int)pvVar1 + param_3) = 0;
  bw_debug(0,"%s",pvVar1);
  return;
}
