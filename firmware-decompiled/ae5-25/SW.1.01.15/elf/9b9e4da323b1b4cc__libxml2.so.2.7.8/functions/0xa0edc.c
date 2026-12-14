// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000a0edc
// 地址：0xa0edc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_000a0edc(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if ((param_1 == 0) || (piVar1 = (int *)(*xmlMalloc)(0x20), piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[2] = 0;
    piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar1[6] = 0;
    piVar1[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar1[3] = param_2;
    *piVar1 = param_1;
    piVar1[1] = param_1;
    if (param_3 == 0) {
      piVar1[7] = 0;
    }
    else {
      for (iVar2 = 0; *(int *)(param_3 + iVar2 * 8) != 0; iVar2 = iVar2 + 1) {
      }
      piVar1[7] = iVar2;
    }
    piVar1[6] = param_3;
  }
  return piVar1;
}
