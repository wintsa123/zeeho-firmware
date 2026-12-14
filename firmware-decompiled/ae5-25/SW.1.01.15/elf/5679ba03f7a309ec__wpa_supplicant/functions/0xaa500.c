// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aa500
// 地址：0xaa500
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 *
FUN_000aa500(undefined1 *param_1,undefined4 param_2,void *param_3,size_t param_4,void *param_5,
            size_t param_6)

{
  undefined1 *__dest;
  undefined1 *puVar1;

  *param_1 = 0xdd;
  param_1[5] = (char)param_2;
  param_1[1] = (char)param_6 + '\x04' + (char)param_4;
  param_1[2] = (char)((uint)param_2 >> 0x18);
  param_1[3] = (char)((uint)param_2 >> 0x10);
  param_1[4] = (char)((uint)param_2 >> 8);
  memcpy(param_1 + 6,param_3,param_4);
  __dest = param_1 + 6 + param_4;
  puVar1 = __dest;
  if (param_5 != (void *)0x0) {
    puVar1 = __dest + param_6;
    memcpy(__dest,param_5,param_6);
  }
  return puVar1;
}
