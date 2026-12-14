// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_request_sample、codec，使用字符串 "2.27"，并访问全局量 LAB_0003c9a6，根据条件分支处理。
// 名称：FUN_0003c91c
// 地址：0x3c91c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0003c91c(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0x50) {
    *(undefined4 *)(param_3 + 0x19c) = 8000;
    *(char **)(param_3 + 0x30) = "2.27";
    return;
  }
  if (param_4 < 0x51) {
    if (param_4 == 0x20) {
      *(char **)(param_3 + 0x30) = "LIBAVCODEC_56";
      *param_2 = 1;
      return;
    }
    if (param_4 < 0x21) {
      if (param_4 == 0) goto LAB_0003c9a6;
      if (param_4 == 0x10) {
        *(undefined4 *)(param_3 + 0x30) = 0x1100d;
        return;
      }
    }
    else {
      if (param_4 == 0x30) {
LAB_0003c9a6:
        uVar1 = 0x10005;
        if (*(int *)(param_3 + 0x318) != 8) {
          uVar1 = 0x10000;
        }
        *(undefined4 *)(param_3 + 0x30) = uVar1;
        return;
      }
      if (param_4 == 0x40) {
        *(undefined4 *)(param_3 + 0x19c) = 16000;
        *(char **)(param_3 + 0x30) = "2.27";
        return;
      }
    }
  }
  else {
    if (param_4 == 0x80) {
      *(undefined4 *)(param_3 + 0x19c) = 8000;
      *(undefined4 *)(param_3 + 0x30) = 0x10006;
      return;
    }
    if (param_4 < 0x81) {
      if (param_4 == 0x60) {
        *(char **)(param_3 + 0x30) = "2.27";
        return;
      }
      if (param_4 == 0x70) {
        *(undefined4 *)(param_3 + 0x19c) = 8000;
        *(undefined4 *)(param_3 + 0x30) = 0x10007;
        return;
      }
    }
    else {
      if (param_4 == 0xa0) {
        *(char **)(param_3 + 0x30) = "IBAVCODEC_56";
        return;
      }
      if (param_4 == 0xb0) {
        *(undefined4 *)(param_3 + 0x19c) = 16000;
        *(char **)(param_3 + 0x30) = "27";
        return;
      }
    }
  }
  avpriv_request_sample(param_1,"Audio codec (%x)",param_4 >> 4,param_4,param_4);
  *(int *)(param_3 + 0x34) = param_4 >> 4;
  return;
}
