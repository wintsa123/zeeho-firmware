// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fb10、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003fbf4
// 地址：0x3fbf4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0003fbf4(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *local_1c;

  uVar3 = *(uint *)(param_1 + 0x10);
  if (0 < (int)uVar3) {
    uVar2 = 0;
    do {
      if (((uVar2 < *(ushort *)(param_1 + 0x108)) &&
          (iVar1 = FUN_0003fb10(param_1,uVar2,&local_1c), iVar1 == 0)) &&
         (iVar1 = strcmp(param_2,local_1c), iVar1 == 0)) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar3 != uVar2);
  }
  return 0;
}
