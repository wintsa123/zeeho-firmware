// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_0003c1c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c3ee
// 地址：0x3c3ee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c3ee(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  size_t __n;

  pbVar2 = param_1;
  if (param_1 != param_2) {
    while (pbVar2 = pbVar2 + 1, param_2 != pbVar2) {
      bVar1 = *pbVar2;
      if (bVar1 < *param_1) {
        __n = (int)pbVar2 - (int)param_1;
        if (__n != 0) {
          memmove(pbVar2 + (1 - __n),param_1,__n);
        }
        *param_1 = bVar1;
      }
      else {
        FUN_0003c1c4();
      }
    }
  }
  return;
}
