// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0003d864、FUN_0003d880，使用字符串 "TDLS: Remove peers on disassociation"，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003fbf0
// 地址：0x3fbf0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fbf0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  FUN_000204c8(2,"TDLS: Remove peers on disassociation");
  piVar2 = (int *)*(int *)(param_1 + 0x4c4);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    uVar1 = FUN_0003d864(*(undefined4 *)(param_1 + 0x3e4),4,piVar2 + 3);
    FUN_000204c8(2,"TDLS: Remove peer %02x:%02x:%02x:%02x:%02x:%02x (res=%d)",
                 *(undefined1 *)(piVar2 + 3),*(undefined1 *)((int)piVar2 + 0xd),
                 *(undefined1 *)((int)piVar2 + 0xe),*(undefined1 *)((int)piVar2 + 0xf),
                 *(undefined1 *)(piVar2 + 4),*(undefined1 *)((int)piVar2 + 0x11),uVar1);
    FUN_0003d880(param_1,piVar2);
    piVar2 = (int *)iVar3;
  }
  return;
}
