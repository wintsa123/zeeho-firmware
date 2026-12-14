// 功能：按记录方式向 kfifo 写入数据：在 max 限制内一次写入一条记录并处理记录长度信息，返回写入的字节数。
// 名称：__kfifo_in_r
// 地址：0xc053ba40
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kfifo_in_r(uint *param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1[2];
  if ((param_1[1] + uVar1 + 1) - *param_1 < param_3 + param_4) {
    param_3 = 0;
  }
  else {
    uVar2 = param_1[4];
    *(char *)(uVar2 + (*param_1 & uVar1)) = (char)param_3;
    if (1 < param_4) {
      *(char *)(uVar2 + (uVar1 & *param_1 + 1)) = (char)((uint)param_3 >> 8);
    }
    kfifo_copy_in(param_1,param_2,param_3,param_4 + *param_1,param_4);
    *param_1 = param_3 + param_4 + *param_1;
  }
  return param_3;
}
