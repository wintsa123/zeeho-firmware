// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080db4、FUN_000971dc、FUN_0008a950、FUN_0008f540，使用字符串 "%s: bad block %u in file \'%s\' "，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000428a0
// 地址：0x428a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000428a0(uint param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  piVar1 = DAT_000d9a80;
  if (param_1 == 0) {
    return;
  }
  if (*(ushort *)(DAT_000d9a80 + 0x46) <= param_1) {
    if (*DAT_000d9a80 == 0) {
      uVar3 = (uint)*(ushort *)((int)DAT_000d9a80 + 0x112);
    }
    else {
      uVar3 = DAT_000d9a80[0x49];
    }
    if (param_1 < uVar3) {
      FUN_00080db4(3,param_2,param_1 << 10,0,0,param_2);
      iVar2 = FUN_000971dc(3,param_2,0x400);
      if (iVar2 == 0x400) {
        return;
      }
      FUN_0008a950("%s: bad block %u in file \'%s\'\n","write error",param_1,piVar1 + 0x544);
      goto LAB_000428c6;
    }
  }
  FUN_0008f540("Internal error: trying to write bad block\nWrite request ignored");
LAB_000428c6:
  piVar1[2] = 1;
  return;
}
