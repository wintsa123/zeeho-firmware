// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001aac8
// 地址：0x1aac8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0001aac8(int param_1,int param_2,int *param_3)

{
  short sVar1;
  size_t __n;
  int iVar2;
  int *piVar3;

  while( true ) {
    piVar3 = (int *)param_3[1];
    if (*piVar3 != 0) break;
    piVar3 = (int *)param_3[1];
    piVar3[3] = 0;
    piVar3[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar3[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar3[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar3[6] = 0;
    piVar3[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar3[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar3[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = *param_3;
    __n = *(size_t *)(param_1 + 0x1c);
    *piVar3 = (int)param_3;
    piVar3[1] = iVar2;
    piVar3[2] = (int)(piVar3 + 10);
    memset(piVar3 + 10,0,__n);
    piVar3[7] = param_1;
    piVar3[5] = param_2;
    *(undefined2 *)(piVar3 + 6) = 1;
  }
  sVar1 = *(short *)((int)piVar3 + 0x1a);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(short *)((int)piVar3 + 0x1a) = sVar1 + 1;
  return piVar3;
}
