// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde、FUN_00011e38、FUN_000310a8，操作全局量 LAB_00031ce2、LAB_00031cfa，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00031c48
// 地址：0x31c48
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00031c48(int param_1,int *param_2,code *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x20);
  switch(*(undefined2 *)(param_1 + 2)) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 0xc:
  case 0x17:
  case 0x27:
    uVar2 = FUN_00030fde(iVar3 + 4);
    return uVar2;
  case 6:
    if ((((*(int *)(iVar3 + 0x204) != param_2[0x80]) || (*(int *)(iVar3 + 0x208) != param_2[0x81]))
        || (*(int *)(iVar3 + 0x20c) != param_2[0x82])) ||
       (((*(int *)(iVar3 + 0x210) != param_2[0x83] || (*(int *)(iVar3 + 0x214) != param_2[0x84])) ||
        (iVar1 = (*param_3)(iVar3 + 4), iVar1 == 0)))) {
      return 0;
    }
    goto LAB_00031ce2;
  default:
    uVar2 = FUN_00011e38(iVar3 + 4,param_2,*(undefined2 *)(param_1 + 0xc));
    return uVar2;
  case 0xe:
  case 0x11:
    iVar1 = (*param_3)(iVar3 + 4);
    if (iVar1 == 0) {
      return 0;
    }
LAB_00031ce2:
    param_2 = param_2 + 0x40;
    iVar3 = iVar3 + 0x104;
    break;
  case 0xf:
  case 0x12:
  case 0x15:
  case 0x24:
    if (*(short *)(iVar3 + 4) != (short)*param_2) {
      return 0;
    }
    param_2 = (int *)((int)param_2 + 2);
    iVar3 = iVar3 + 6;
    break;
  case 0x1a:
    if (*(short *)(iVar3 + 4) != (short)*param_2) {
      return 0;
    }
    iVar1 = (*param_3)(iVar3 + 6,(short *)((int)param_2 + 2));
    if (iVar1 == 0) {
      return 0;
    }
    param_2 = (int *)((int)param_2 + 0x102);
    iVar3 = iVar3 + 0x106;
    break;
  case 0x21:
    if (*(int *)(iVar3 + 4) != *param_2) {
      return 0;
    }
    if (*(short *)(iVar3 + 8) != (short)param_2[1]) {
      return 0;
    }
    param_2 = (int *)((int)param_2 + 6);
    iVar3 = iVar3 + 10;
    break;
  case 0x29:
    return 0;
  case 0x2f:
    iVar4 = iVar3 + 4;
    iVar3 = FUN_000310a8(iVar4,iVar3 + 0x104);
    iVar1 = FUN_000310a8(param_2,param_2 + 0x40);
    if (iVar3 != iVar1) {
      return 0;
    }
    iVar1 = (*param_3)(iVar4,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_00011e38(iVar4 + iVar3,(int)param_2 + iVar3,(uint)*(ushort *)(param_1 + 0xc) - iVar3
                        );
    goto LAB_00031cfa;
  }
  iVar3 = (*param_3)(iVar3,param_2);
LAB_00031cfa:
  return (uint)(iVar3 != 0);
}
