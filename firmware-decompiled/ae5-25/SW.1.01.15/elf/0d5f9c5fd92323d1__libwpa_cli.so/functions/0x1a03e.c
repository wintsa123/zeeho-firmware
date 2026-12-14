// 功能：实现 merge_byte_arrays：复制、移动或整理数据；调用 memset、memcpy，操作全局量 LAB_0001a062，根据条件分支处理，读写参数对象字段。
// 名称：merge_byte_arrays
// 地址：0x1a03e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

uint merge_byte_arrays(void *param_1,uint param_2,void *param_3,size_t param_4,void *param_5,
                      size_t param_6)

{
  uint __n;

  memset(param_1,0,param_2);
  if (param_3 == (void *)0x0) {
    param_4 = 0;
  }
  else {
    if (param_2 <= param_4) {
      __n = param_2;
      goto LAB_0001a062;
    }
    memcpy(param_1,param_3,param_4);
  }
  if (param_5 == (void *)0x0) {
    return param_4;
  }
  param_1 = (void *)((int)param_1 + param_4);
  if (param_4 + param_6 < param_2) {
    memcpy(param_1,param_5,param_6);
    return param_4 + param_6;
  }
  __n = param_2 - param_4;
  param_3 = param_5;
LAB_0001a062:
  memcpy(param_1,param_3,__n);
  return param_2;
}
