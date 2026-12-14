// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000119a4、FUN_000126dc，使用字符串 "no free space left"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011a2c
// 地址：0x11a2c
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00011a2c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar2 = param_2 - 2;
  if (*(uint *)(param_1 + 0x1c) <= uVar2) {
    uVar2 = 0;
  }
  uVar3 = FUN_000119a4(*(undefined4 *)(param_1 + 0x18),uVar2,*(uint *)(param_1 + 0x1c),param_4,
                       param_4);
  iVar1 = (int)uVar3;
  if ((iVar1 == -1) &&
     (iVar1 = FUN_000119a4(*(undefined4 *)(param_1 + 0x18),0,(int)((ulonglong)uVar3 >> 0x20)),
     iVar1 == -1)) {
    FUN_000126dc("no free space left");
    return -1;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  return iVar1;
}
