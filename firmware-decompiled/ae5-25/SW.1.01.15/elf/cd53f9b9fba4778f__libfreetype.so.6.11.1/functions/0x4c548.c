// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、inflate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004c548
// 地址：0x4c548
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c548(undefined4 *param_1)

{
  int iVar1;
  size_t __n;
  undefined4 *__dest;
  int *piVar2;

  param_1[6] = param_1 + 0x412;
  __dest = param_1 + 0x12;
  param_1[0x813] = param_1 + 0x412;
  param_1[7] = 0x1000;
  do {
    if (param_1[4] == 0) {
      piVar2 = (int *)*param_1;
      if ((code *)piVar2[5] == (code *)0x0) {
        __n = piVar2[1] - piVar2[2];
        if (__n < 0x1001) {
          if (__n == 0) {
            return 0x55;
          }
        }
        else {
          __n = 0x1000;
        }
        memcpy(__dest,(void *)(piVar2[2] + *piVar2),__n);
      }
      else {
        __n = (*(code *)piVar2[5])(piVar2,piVar2[2],__dest,0x1000);
        if (__n == 0) {
          return 0x55;
        }
      }
      piVar2[2] = piVar2[2] + __n;
      param_1[3] = __dest;
      param_1[4] = __n;
    }
    iVar1 = inflate(param_1 + 3,0);
    if (iVar1 == 1) {
      param_1[0x814] = param_1[6];
      if (param_1[6] == param_1[0x813]) {
        return 0x55;
      }
      return 0;
    }
    if (iVar1 != 0) {
      return 0x55;
    }
  } while (param_1[7] != 0);
  return 0;
}
