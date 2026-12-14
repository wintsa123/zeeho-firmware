// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e89514，根据条件分支处理，读写参数对象字段，使用常量 0x1208、0x1670、0x18c。
// 名称：FUN_ram_02d45056
// 地址：0x2d45056
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d45056(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;

  if (param_3 == 0) {
    uVar3 = (int)(short)((short)*(undefined4 *)(param_1 + 0x1208) +
                        (short)*(undefined4 *)(param_1 + 0x1670)) * (int)*(short *)(param_2 + 0x18c)
    ;
    iVar2 = ((int)((uVar3 & 0xffff) * 0x33) >> 0x10) + ((int)uVar3 >> 0x10) * 0x33;
    if (iVar2 < 3) {
      uVar1 = 0;
      if (-1 < iVar2) {
        uVar1 = (undefined1)iVar2;
      }
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0x12a1) = uVar1;
  *(int *)(param_2 + 0x78) = (int)*(short *)(&DAT_ram_02e89514 + *(char *)(param_1 + 0x12a1) * 2);
  return;
}
