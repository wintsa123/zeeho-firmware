// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec，操作全局量 DAT_000d9a98、LAB_00059634，根据条件分支处理，包含循环遍历。
// 名称：FUN_000595fc
// 地址：0x595fc
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000595fc(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = FUN_0008b8ec();
  if (iVar1 == 0) {
    bVar2 = false;
    if ((DAT_000d9a98 == 0) || (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) {
      puVar3 = *(undefined4 **)(param_2 + 0x1c);
      for (puVar4 = *(undefined4 **)(param_1 + 0x1c); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar3 == (undefined4 *)0x0) {
          return false;
        }
        iVar1 = FUN_000595fc(*puVar4,*puVar3);
        if (iVar1 == 0) goto LAB_00059634;
        puVar3 = (undefined4 *)puVar3[1];
      }
      bVar2 = puVar3 == (undefined4 *)0x0;
    }
  }
  else {
LAB_00059634:
    bVar2 = false;
  }
  return bVar2;
}
