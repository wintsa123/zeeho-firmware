// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003b66e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b5a8
// 地址：0x3b5a8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b5a8(int *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  uVar8 = param_1[8];
  iVar5 = param_1[4];
  if (param_2 < uVar8) {
    iVar6 = (uVar8 + 1) * 2;
    iVar3 = iVar6 + -2 + param_2 * 2;
    iVar4 = iVar3 + iVar6 + iVar5;
    iVar3 = iVar5 + iVar6 + (iVar3 - param_2) * 2;
    do {
      uVar1 = CONCAT11(*(undefined1 *)(iVar5 + 0xe + param_2 * 2),
                       *(undefined1 *)(iVar5 + 0xf + param_2 * 2));
      param_1[0xb] = (uint)uVar1;
      uVar2 = CONCAT11(*(undefined1 *)(iVar5 + iVar6 + 0xe + param_2 * 2),
                       *(undefined1 *)(iVar5 + iVar6 + 0xf + param_2 * 2));
      param_1[10] = (uint)uVar2;
      bVar9 = param_2 == uVar8 - 1;
      if (uVar8 - 1 <= param_2) {
        bVar9 = (uVar1 & uVar2) == 0xffff;
      }
      param_1[0xc] = (int)CONCAT11(*(undefined1 *)(iVar4 + 0xe),*(undefined1 *)(iVar4 + 0xf));
      uVar7 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 0xe),*(undefined1 *)(iVar3 + 0xf));
      if (bVar9) {
        if (uVar7 == 0) goto LAB_0003b66e;
        if ((uint)(*(int *)(*param_1 + 0x1f8) + *(int *)(*param_1 + 500)) < iVar3 + 0xe + uVar7 + 2)
        {
          uVar7 = 0;
          param_1[0xc] = 1;
          goto LAB_0003b66e;
        }
      }
      if (uVar7 != 0xffff) {
        if (uVar7 != 0) {
          param_1[9] = param_2;
          param_1[0xd] = iVar3 + 0xe + uVar7;
          return 0;
        }
LAB_0003b66e:
        param_1[0xd] = uVar7;
        param_1[9] = param_2;
        return 0;
      }
      param_2 = param_2 + 1;
      iVar4 = iVar4 + 2;
      iVar3 = iVar3 + 2;
    } while (uVar8 != param_2);
  }
  return 0xffffffff;
}
