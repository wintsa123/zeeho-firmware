// 功能：从随机池提取指定长度字节：循环 extract_buf 并把输出复制到目标缓冲，结束时清零临时数据。
// 名称：_extract_entropy.constprop.0
// 地址：0xc05688f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int _extract_entropy_constprop_0(undefined4 param_1,void *param_2,size_t param_3)

{
  size_t __n;
  int iVar1;
  undefined1 auStack_2a [14];

  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      __n = param_3;
      if (9 < (int)param_3) {
        __n = 10;
      }
      extract_buf(param_1,auStack_2a);
      iVar1 = iVar1 + __n;
      mmiocpy(param_2,auStack_2a,__n);
      param_3 = param_3 - __n;
      param_2 = (void *)((int)param_2 + __n);
    } while (param_3 != 0);
  }
  memzero_explicit(auStack_2a,10);
  return iVar1;
}
