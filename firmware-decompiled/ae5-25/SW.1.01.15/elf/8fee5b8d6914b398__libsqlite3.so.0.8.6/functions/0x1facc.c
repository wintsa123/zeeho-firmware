// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001facc
// 地址：0x1facc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001facc(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 0x14);
  if (0 < (int)uVar4) {
    uVar3 = 0;
    do {
      if (uVar3 != 1) {
        if ((((1 << (uVar3 & 0xff) & *param_2) != 0) &&
            (iVar2 = *(int *)(iVar1 + 4 + uVar3 * 0x10), iVar2 != 0)) &&
           (*(char *)(iVar2 + 9) != '\0')) {
          FUN_0001f48c(iVar2);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar4 != uVar3);
  }
  return;
}
