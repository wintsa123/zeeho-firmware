// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202b91c
// 地址：0x4202b91c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b91c(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 8;
      puVar1 = (undefined4 *)(*param_1 + iVar3);
      if ((code *)puVar1[1] != (code *)0x0) {
        (*(code *)puVar1[1])(*(undefined4 *)(*param_1 + iVar2 * 8));
        puVar1 = (undefined4 *)(*param_1 + iVar3);
      }
      *puVar1 = 0;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*param_1 + iVar3 + 4) = 0;
    } while (iVar2 < param_1[1]);
  }
  return;
}
