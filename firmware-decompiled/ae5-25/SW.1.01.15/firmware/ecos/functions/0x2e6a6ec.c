// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，操作全局量 LAB_ram_02e6a7c6，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02e6a6ec
// 地址：0x2e6a6ec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a6ec(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                     int param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;

  *(undefined4 *)(param_1 + 8) = param_2;
  FUN_ram_02d10b6c(param_1 + 0x28,0,4);
  if (param_3 < 4) {
    uVar2 = *(ushort *)(param_1 + 0x28);
    switch(param_3) {
    case 0:
      uVar2 = uVar2 | 2;
      break;
    case 1:
      uVar2 = uVar2 | 4;
      break;
    default:
      uVar2 = uVar2 | 6;
    }
    *(ushort *)(param_1 + 0x28) = uVar2;
    if ((*(uint *)(param_1 + 0x28) >> 2 & 1) != 0) {
      *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) & 0xff7f;
    }
    if ((*(uint *)(param_1 + 0x28) >> 1 & 1) != 0) {
      *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | 0x80;
    }
    uVar2 = *(ushort *)(param_1 + 0x28);
    uVar1 = (ushort)(param_5 != 0) << 3;
    *(undefined4 *)(param_1 + 4) = 0;
    *(ushort *)(param_1 + 0x28) = uVar2 & 0xfff6 | uVar1 | (ushort)(param_4 != 0);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (param_6 == -4) {
      uVar2 = *(ushort *)(param_1 + 0x28) | 0x60;
    }
    else if (param_6 == -2) {
      uVar2 = *(ushort *)(param_1 + 0x28) & 0xffbf | 0x20;
    }
    else {
      if (param_6 != -8) goto LAB_ram_02e6a7c6;
      uVar2 = uVar2 & 0xff96 | uVar1 | (ushort)(param_4 != 0);
    }
    *(ushort *)(param_1 + 0x28) = uVar2;
    if ((*(uint *)(param_1 + 0x28) >> 5 & 1) == 0) {
      return;
    }
    if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x18) != -1)) {
      return;
    }
    uVar3 = 0xc;
  }
  else {
LAB_ram_02e6a7c6:
    uVar3 = 0x16;
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
  return;
}
