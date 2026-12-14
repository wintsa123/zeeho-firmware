// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c48c，操作全局量 LAB_4202c6b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202c68c
// 地址：0x4202c68c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c68c(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != iVar1) {
      do {
        FUN_4202c48c();
        if (iVar2 == 0) goto LAB_4202c6b0;
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != *param_1);
    }
    FUN_4202c48c();
  }
LAB_4202c6b0:
  *param_1 = 0;
  return;
}
