// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003b4dc，根据条件分支处理，读写参数对象字段，使用常量 0x1220、0x1690、0x1f0。
// 名称：FUN_0002a6a8
// 地址：0x2a6a8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002a6a8(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;

  if (param_3 == 0) {
    lVar1 = (longlong)
            ((int)(short)((short)*(undefined4 *)(param_1 + 0x1220) +
                         (short)*(undefined4 *)(param_1 + 0x1690)) *
            (int)(short)*(undefined4 *)(param_2 + 0x1f0)) * 0x33;
    iVar2 = (int)((ulonglong)lVar1 >> 0x10);
    if (iVar2 < 3) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)(char)((ulonglong)lVar1 >> 0x10);
      }
    }
    else {
      iVar2 = 2;
    }
    *(char *)(param_1 + 0x12c1) = (char)iVar2;
  }
  else {
    iVar2 = 0;
    *(undefined1 *)(param_1 + 0x12c1) = 0;
  }
  *(int *)(param_2 + 0x78) = (int)(short)(&DAT_0003b4dc)[iVar2];
  return;
}
