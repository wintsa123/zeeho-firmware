// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d31522
// 地址：0x2d31522
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d31522(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  while (iVar1 < *(int *)(param_1 + 8)) {
    iVar2 = iVar1 + 1;
    *(int *)(param_2 + iVar1 * 4) =
         (int)(((int)*(short *)(*(int *)(param_1 + 0x18) + iVar2 * 2) -
                (int)*(short *)(*(int *)(param_1 + 0x18) + iVar2 * 2 + -2) << (param_3 & 0x1f)) *
              (*(byte *)(*(int *)(param_1 + 0x60) + iVar1 +
                        *(int *)(param_1 + 8) * (param_4 + param_3 * 2 + -1)) + 0x40) * param_4) >>
         2;
    iVar1 = iVar2;
  }
  return;
}
