// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d9ac、FUN_000337a0、FUN_00028bbc，使用字符串 "Removing station %02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002905c
// 地址：0x2905c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002905c(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*(int *)(param_1 + 0x1c);
  while (piVar1 != (int *)0x0) {
    if (piVar1[8] << 0x1f < 0) {
      FUN_0002d9ac(param_1,piVar1,1);
    }
    iVar2 = *piVar1;
    FUN_000337a0(2,"Removing station %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)(piVar1 + 2),
                 *(undefined1 *)((int)piVar1 + 9),*(undefined1 *)((int)piVar1 + 10),
                 *(undefined1 *)((int)piVar1 + 0xb),*(undefined1 *)(piVar1 + 3),
                 *(undefined1 *)((int)piVar1 + 0xd));
    FUN_00028bbc(param_1,piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}
