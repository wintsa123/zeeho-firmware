// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_glyphslot_set_bitmap、ft_synthesize_vertical_metrics，操作全局量 DAT_00044086，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00038ba8
// 地址：0x38ba8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00038ba8(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;

  iVar10 = *param_2;
  if (param_3 < *(uint *)(iVar10 + 0x10)) {
    if (param_3 == 0) {
      iVar8 = *(int *)(iVar10 + 0xa4);
    }
    else {
      iVar8 = param_3 - 1;
    }
    uVar1 = *(undefined2 *)(&DAT_00044086 + *(int *)(iVar10 + 0x8c));
    iVar8 = iVar8 * 0x24 + *(int *)(*(int *)(iVar10 + 0x8c) + 0x38);
    uVar7 = *(undefined4 *)(iVar8 + 0x18);
    uVar9 = *(undefined4 *)(iVar8 + 0x1c);
    uVar2 = *(ushort *)(iVar8 + 0xc);
    uVar3 = *(ushort *)(iVar8 + 0xe);
    uVar4 = *(ushort *)(iVar8 + 10);
    sVar5 = *(short *)(iVar8 + 0x10);
    sVar6 = *(short *)(iVar8 + 0x14);
    *(undefined4 *)(param_1 + 0x54) = uVar9;
    *(uint *)(param_1 + 0x4c) = (uint)uVar3;
    *(uint *)(param_1 + 0x50) = (uint)uVar2;
    ft_glyphslot_set_bitmap(param_1,uVar7,iVar8,uVar9,param_4);
    switch(uVar1) {
    case 1:
      *(undefined1 *)(param_1 + 0x5e) = 1;
      break;
    case 2:
      *(undefined1 *)(param_1 + 0x5e) = 3;
      break;
    case 4:
      *(undefined1 *)(param_1 + 0x5e) = 4;
      break;
    case 8:
      *(undefined1 *)(param_1 + 0x5e) = 2;
      *(undefined2 *)(param_1 + 0x5c) = 0x100;
    }
    iVar10 = *(int *)(iVar10 + 0x8c);
    *(uint *)(param_1 + 0x28) = (uint)uVar4 << 6;
    uVar2 = *(ushort *)(iVar10 + 6);
    *(int *)(param_1 + 0x20) = (int)sVar5 << 6;
    *(int *)(param_1 + 0x68) = (int)sVar6;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x50) << 6;
    *(int *)(param_1 + 100) = (int)sVar5;
    *(int *)(param_1 + 0x24) = (int)sVar6 << 6;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x4c) << 6;
    *(undefined4 *)(param_1 + 0x48) = 0x62697473;
    ft_synthesize_vertical_metrics(param_1 + 0x18,(uint)uVar2 << 6);
    uVar7 = 0;
  }
  else {
    uVar7 = 6;
  }
  return uVar7;
}
