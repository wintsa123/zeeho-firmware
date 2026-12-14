// 功能：实现 png_set_filter_heuristics_fixed：设置、写入或发送数据；调用 FUN_000239d4、FUN_000273c8、FUN_00027150，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_set_filter_heuristics_fixed
// 地址：0x24688
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_filter_heuristics_fixed(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = param_4;
  iVar2 = FUN_000239d4();
  if ((iVar2 != 0) && (param_2 == 2)) {
    for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
      iVar6 = *(int *)(param_4 + iVar2 * 4);
      iVar5 = *(int *)(param_1 + 0x360);
      iVar3 = *(int *)(param_1 + 0x364);
      if (iVar6 < 1) {
        *(undefined2 *)(iVar5 + iVar2 * 2) = 0x100;
        *(undefined2 *)(iVar3 + iVar2 * 2) = 0x100;
      }
      else {
        *(short *)(iVar3 + iVar2 * 2) = (short)((iVar6 * 0x100 + 50000U) / 100000);
        uVar1 = FUN_000273c8((iVar6 >> 1) + 25600000,iVar6,iVar6,iVar3,iVar4);
        *(undefined2 *)(iVar5 + iVar2 * 2) = uVar1;
      }
    }
    iVar4 = 0;
    do {
      iVar2 = *(int *)(param_5 + iVar4 * 4);
      if (99999 < iVar2) {
        iVar6 = *(int *)(param_1 + 0x36c);
        uVar1 = FUN_00027150((iVar2 >> 1) + 800000,iVar2);
        *(undefined2 *)(iVar6 + iVar4 * 2) = uVar1;
        *(short *)(*(int *)(param_1 + 0x368) + iVar4 * 2) =
             (short)((iVar2 + 0x186aU & 0x1fffffff) / 0x30d4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 5);
  }
  return;
}
