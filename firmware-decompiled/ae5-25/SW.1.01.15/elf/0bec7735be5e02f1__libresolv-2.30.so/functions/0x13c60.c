// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200、0x4b1、0x800000，返回处理结果。
// 名称：FUN_00013c60
// 地址：0x13c60
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00013c60(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;

  iVar5 = param_3 + param_2;
  if (param_4 - param_2 < 0xb) {
    iVar1 = -1;
  }
  else {
    *(undefined1 *)(param_3 + param_2) = 0;
    *(undefined1 *)(iVar5 + 1) = 0;
    *(undefined1 *)(iVar5 + 2) = 0x29;
    if (param_5 < 0x200) {
      uVar2 = 0;
      uVar4 = 2;
    }
    else if (param_5 < 0x4b1) {
      uVar4 = (undefined1)((uint)param_5 >> 8);
      uVar2 = (undefined1)param_5;
    }
    else {
      uVar2 = 0xb0;
      uVar4 = 4;
    }
    *(undefined1 *)(iVar5 + 3) = uVar4;
    uVar4 = 0;
    *(undefined1 *)(iVar5 + 4) = uVar2;
    *(undefined1 *)(iVar5 + 5) = 0;
    iVar1 = (iVar5 + 0xb) - param_3;
    *(undefined1 *)(iVar5 + 6) = 0;
    uVar3 = *(uint *)(*param_1 + 8);
    *(undefined1 *)(iVar5 + 8) = 0;
    *(undefined1 *)(iVar5 + 9) = 0;
    *(undefined1 *)(iVar5 + 10) = 0;
    if ((uVar3 & 0x800000) != 0) {
      uVar4 = 0x80;
    }
    *(undefined1 *)(iVar5 + 7) = uVar4;
    uVar3 = ((*(ushort *)(param_3 + 10) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 10) >> 8)) + 1;
    *(ushort *)(param_3 + 10) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  }
  return iVar1;
}
