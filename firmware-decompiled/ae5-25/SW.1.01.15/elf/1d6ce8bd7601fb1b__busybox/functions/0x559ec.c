// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000559d0、FUN_00052184、FUN_0008603c、FUN_00097514、FUN_00055928，操作全局量 DAT_000d9b5c、DAT_000d9ac8，根据条件分支处理。
// 名称：FUN_000559ec
// 地址：0x559ec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000559ec(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1c [16];

  if (param_1 == 0) {
    return;
  }
  DAT_000d9b5c = 0;
  if (param_2 == 1) {
    iVar2 = *(int *)(DAT_000d9ac8 + 0xe0);
  }
  else {
    if (param_2 != 2) {
      iVar2 = DAT_000d9a5c + 0x3c;
      goto LAB_00055a14;
    }
    iVar2 = *(int *)(DAT_000d9ac8 + 0xf0);
  }
  iVar2 = iVar2 + 4;
LAB_00055a14:
  FUN_000559d0(auStack_1c,*(undefined4 *)(DAT_000d9ac4 + 0xc));
  uVar1 = FUN_00052184(iVar2,4);
  FUN_0008603c(DAT_000d9b24);
  DAT_000d9b24 = FUN_00097514(uVar1);
  FUN_00055928(auStack_1c);
  return;
}
