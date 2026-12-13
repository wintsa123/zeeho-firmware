// 功能：功能未能确认。
// 名称：iov_iter_init
// 地址：0xc0538be4
// 组件：Linux
// 反编译器：Ghidra 12.2

void iov_iter_init(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  undefined1 auStack_88 [128];

  if (*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) == 0) {
    param_1[3] = param_3;
    *param_1 = param_2 | 2;
  }
  else {
    *param_1 = param_2;
    param_1[3] = param_3;
  }
  param_1[4] = param_4;
  param_1[1] = 0;
  param_1[2] = param_5;
  return;
}
