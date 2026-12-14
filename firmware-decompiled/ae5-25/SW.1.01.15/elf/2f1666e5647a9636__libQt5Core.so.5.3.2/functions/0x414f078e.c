// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414ee6b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414f078e
// 地址：0x414f078e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f078e(int param_1,int param_2)

{
  undefined1 *puVar2;
  undefined1 *puVar1;
  uint uVar3;
  int iVar4;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar4 = 1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x70);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x6c) == 0) {
        iVar4 = FUN_414ee6b8(param_1,0x80,0x20,0,0);
        puVar2 = (undefined1 *)(iVar4 + 0x2a);
        do {
          puVar1 = puVar2 + 1;
          *puVar2 = 0;
          puVar2 = puVar1;
        } while (puVar1 != (undefined1 *)(iVar4 + 0x6a));
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 1;
      }
      uVar3 = 0;
      do {
        *(char *)(param_2 + uVar3) =
             (char)(*(uint *)(param_1 + ((int)uVar3 >> 2) * 4) >> ((~uVar3 & 3) << 3));
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x20);
      return 0;
    }
  }
  return iVar4;
}
