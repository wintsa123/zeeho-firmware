// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000327dc
// 地址：0x327dc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000327dc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  if ((1 < param_6) && (1 < param_5)) {
    param_3 = param_3 + 1;
    iVar4 = 0;
    do {
      iVar2 = 0;
      puVar3 = (undefined1 *)(param_7 * (iVar4 >> 1) + param_1 + -1);
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        *(undefined1 *)(param_3 + iVar2 * 2) = uVar1;
        *(undefined1 *)(param_3 + -1 + iVar2 * 2) = uVar1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_5 / 2);
      iVar4 = iVar4 + 1;
      param_3 = param_3 + param_9;
    } while (iVar4 < param_6 / 2);
    iVar4 = 0;
    param_4 = param_4 + 1;
    do {
      iVar2 = 0;
      puVar3 = (undefined1 *)(param_8 * (iVar4 >> 1) + param_2 + -1);
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        *(undefined1 *)(param_4 + iVar2 * 2) = uVar1;
        *(undefined1 *)(param_4 + -1 + iVar2 * 2) = uVar1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_5 / 2);
      iVar4 = iVar4 + 1;
      param_4 = param_4 + param_10;
    } while (iVar4 < param_6 / 2);
  }
  return;
}
