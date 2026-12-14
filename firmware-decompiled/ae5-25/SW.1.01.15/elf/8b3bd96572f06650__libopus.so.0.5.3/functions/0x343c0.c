// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opus_encoder_get_size，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000343c0
// 地址：0x343c0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int * FUN_000343c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar1 = opus_encoder_get_size(2);
  iVar2 = opus_encoder_get_size(1);
  piVar4 = param_1 + 0x4c;
  if (0 < param_1[1]) {
    iVar5 = 0;
    do {
      iVar6 = iVar5 + 1;
      iVar3 = iVar1;
      if (param_1[2] <= iVar5) {
        iVar3 = iVar2;
      }
      piVar4 = (int *)((int)piVar4 + (iVar3 + 3U & 0xfffffffc));
      iVar5 = iVar6;
    } while (iVar6 != param_1[1]);
  }
  return piVar4 + *param_1 * 0x78;
}
