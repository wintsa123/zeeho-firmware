// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002abd2
// 地址：0x2abd2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002abd2(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int *__src;

  iVar3 = param_1[1];
  if (iVar3 == *param_1) {
    __src = (int *)param_1[2];
    if (iVar3 != iVar3 * 2) {
      if (iVar3 * 2 < 3) {
        param_1[2] = (int)(param_1 + 4);
        *param_1 = 2;
      }
      else {
        pvVar1 = malloc(iVar3 << 3);
        *param_1 = iVar3 * 2;
        param_1[2] = (int)pvVar1;
      }
      param_1[1] = 0;
      memcpy((void *)param_1[2],__src,iVar3 << 2);
      if ((param_1 + 4 != __src) && (__src != (int *)param_1[2])) {
        free(__src);
      }
    }
  }
  uVar2 = *param_2;
  param_1[1] = iVar3 + 1;
  *(undefined4 *)(param_1[2] + iVar3 * 4) = uVar2;
  return;
}
