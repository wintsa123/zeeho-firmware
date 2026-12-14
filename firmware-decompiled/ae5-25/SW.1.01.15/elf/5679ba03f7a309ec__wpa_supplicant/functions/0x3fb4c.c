// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0003d864、FUN_0003e438，使用字符串 "TDLS: Tear down peers"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003fb4c
// 地址：0x3fb4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fb4c(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x4c4);
    FUN_000204c8(2,"TDLS: Tear down peers");
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_000204c8(2,"TDLS: Tear down peer %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(piVar1 + 3),*(undefined1 *)((int)piVar1 + 0xd),
                   *(undefined1 *)((int)piVar1 + 0xe),*(undefined1 *)((int)piVar1 + 0xf),
                   *(undefined1 *)(piVar1 + 4),*(undefined1 *)((int)piVar1 + 0x11));
      if (*(int *)(param_1 + 0x4d8) == 0) {
        FUN_0003d864(*(undefined4 *)(param_1 + 0x3e4),2,piVar1 + 3);
      }
      else {
        FUN_0003e438(param_1,piVar1,3);
      }
      piVar1 = (int *)iVar2;
    }
  }
  return;
}
