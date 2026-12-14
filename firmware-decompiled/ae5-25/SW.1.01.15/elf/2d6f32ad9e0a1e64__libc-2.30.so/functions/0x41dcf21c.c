// 功能：实现 __mempcpy_small：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段。
// 名称：__mempcpy_small
// 地址：0x41dcf21c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined1 *
__mempcpy_small(undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
               undefined2 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,int param_14)

{
  undefined2 local_10;
  undefined1 uStack_e;

  switch(param_14) {
  case 1:
    *(undefined1 *)param_1 = param_2;
    return (undefined1 *)((int)param_1 + param_14);
  case 2:
    *(undefined2 *)param_1 = param_3;
    return (undefined1 *)((int)param_1 + param_14);
  case 3:
    local_10 = (undefined2)param_4;
    uStack_e = (undefined1)((uint)param_4 >> 0x10);
    *(undefined2 *)param_1 = local_10;
    *(undefined1 *)((int)param_1 + 2) = uStack_e;
    return (undefined1 *)((int)param_1 + param_14);
  case 4:
    *param_1 = param_5;
    return (undefined1 *)((int)param_1 + param_14);
  case 5:
    *param_1 = param_6;
    *(undefined1 *)(param_1 + 1) = param_7;
    return (undefined1 *)((int)param_1 + param_14);
  case 6:
    *param_1 = param_8;
    *(undefined2 *)(param_1 + 1) = param_9;
    return (undefined1 *)((int)param_1 + param_14);
  case 7:
    *param_1 = param_10;
    *(undefined2 *)(param_1 + 1) = (undefined2)param_11;
    *(undefined1 *)((int)param_1 + 6) = param_11._2_1_;
    return (undefined1 *)((int)param_1 + param_14);
  case 8:
    *param_1 = param_12;
    param_1[1] = param_13;
  }
  return (undefined1 *)((int)param_1 + param_14);
}
