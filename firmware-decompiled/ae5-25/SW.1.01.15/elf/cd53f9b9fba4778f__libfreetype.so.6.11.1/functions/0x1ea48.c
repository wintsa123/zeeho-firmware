// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "multi-masters"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ea48
// 地址：0x1ea48
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ea48(int param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x80) + 0x20);
  if (iVar3 == -2) {
    uVar1 = 6;
    *param_2 = 0;
  }
  else {
    if (iVar3 == 0) {
      pcVar2 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
      if (pcVar2 == (code *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x20) = 0xfffffffe;
        *param_2 = 0;
        return 6;
      }
      iVar3 = (*pcVar2)(*(int **)(param_1 + 0x60),"multi-masters");
      if (iVar3 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x20) = 0xfffffffe;
        *param_2 = 0;
        return 6;
      }
      *(int *)(*(int *)(param_1 + 0x80) + 0x20) = iVar3;
      *param_2 = iVar3;
      return 0;
    }
    uVar1 = 0;
    *param_2 = iVar3;
  }
  return uVar1;
}
