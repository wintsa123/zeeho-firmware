// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000903a4
// 地址：0x903a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000903a4(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;

  while (0 < param_3) {
    if (param_3 == 1) {
      uVar2 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)param_2[1];
      if (param_3 == 2) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)param_2[2];
      }
    }
    *param_1 = *(undefined1 *)(param_4 + (uint)(*param_2 >> 2));
    param_1[1] = *(undefined1 *)(param_4 + (uVar3 >> 4) + (*param_2 & 3) * 0x10);
    param_1[2] = *(undefined1 *)(param_4 + (uVar2 >> 6) + (uVar3 & 0xf) * 4);
    param_1[3] = *(undefined1 *)(param_4 + (uVar2 & 0x3f));
    param_1 = param_1 + 4;
    param_2 = param_2 + 3;
    param_3 = param_3 + -3;
  }
  puVar1 = param_1 + param_3;
  *param_1 = 0;
  while (puVar1 != param_1) {
    param_1 = param_1 + -1;
    *param_1 = *(undefined1 *)(param_4 + 0x40);
  }
  return;
}
