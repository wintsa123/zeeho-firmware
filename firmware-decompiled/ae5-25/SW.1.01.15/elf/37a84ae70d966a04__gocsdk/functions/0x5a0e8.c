// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00002ee4，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x150、0x2ee2。
// 名称：FUN_0005a0e8
// 地址：0x5a0e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_0005a0e8(int param_1,uint param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;

  if (param_1 == 0) {
    return (undefined1 *)0xffffffff;
  }
  if (*(short *)(param_1 + 0x150) != 0x2a) {
    return (undefined1 *)0x2ee2;
  }
  if ((param_2 & 0xffff) < 2) {
    iVar3 = *(int *)(param_1 + 0x178);
    *(short *)(iVar3 + 0x4312) = (short)param_2;
    if (param_2 >> 0x10 < 5) {
      sVar1 = (short)(param_2 >> 0x10);
      *(short *)(param_1 + 0x172) = sVar1;
      if (param_2 >> 0x10 == 0) {
        *(undefined2 *)(iVar3 + 0x4336) = 0x20;
        *(undefined2 *)(iVar3 + 0x4338) = 0x20;
        *(undefined2 *)(iVar3 + 0x433a) = 0x180;
        *(undefined2 *)(iVar3 + 0x433c) = 0x20;
        *(undefined2 *)(iVar3 + 0x433e) = 0xc0;
        *(undefined2 *)(iVar3 + 0x4340) = 0xa0;
      }
      else {
        if (sVar1 == 1) {
          uVar2 = 0x40;
          uVar5 = 0x300;
          uVar4 = 0x180;
          uVar6 = 0x140;
        }
        else if (sVar1 == 2) {
          uVar2 = 0x80;
          uVar5 = 0x600;
          uVar4 = 0x300;
          uVar6 = 0x280;
        }
        else if (sVar1 == 3) {
          uVar2 = 0x100;
          uVar5 = 0xc00;
          uVar4 = 0x600;
          uVar6 = 0x500;
        }
        else {
          uVar2 = 0x200;
          uVar5 = 0x1800;
          uVar4 = 0xc00;
          uVar6 = 0xa00;
        }
        *(undefined2 *)(iVar3 + 0x4336) = uVar2;
        *(undefined2 *)(iVar3 + 0x4338) = uVar2;
        *(undefined2 *)(iVar3 + 0x433a) = uVar5;
        *(undefined2 *)(iVar3 + 0x433c) = uVar2;
        *(undefined2 *)(iVar3 + 0x433e) = uVar4;
        *(undefined2 *)(iVar3 + 0x4340) = uVar6;
      }
      return (undefined1 *)0x0;
    }
  }
  return &DAT_00002ee4;
}
