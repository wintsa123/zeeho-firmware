// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008763c、FUN_00099510、FUN_0009c5c0，使用字符串 "%s.%u.%u"，并访问全局量 DAT_000b1b9c，根据条件分支处理。
// 名称：FUN_00081db8
// 地址：0x81db8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00081db8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [48];

  uVar2 = *(uint *)(param_2 + 4);
  if (uVar2 == 0) {
    return 0;
  }
  if (param_1 == 2) {
    if (uVar2 < 0x10) {
      return 0;
    }
    iVar4 = *(int *)(param_2 + 8);
    iVar1 = FUN_0008763c(2,iVar4 + 4,auStack_48);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_00099510(*(undefined2 *)(iVar4 + 2));
    puVar3 = auStack_48;
  }
  else {
    if (param_1 != 10) {
      if (param_1 != 1) {
        return 0;
      }
      if ((int)(uVar2 - 2) < 0) {
        return 0;
      }
      iVar1 = FUN_0009c5c0(&local_4c,&DAT_000b1b9c,uVar2 - 2,*(int *)(param_2 + 8) + 2);
      goto LAB_00081e12;
    }
    if (uVar2 < 0x1c) {
      return 0;
    }
    iVar4 = *(int *)(param_2 + 8);
    iVar1 = FUN_0008763c(10,iVar4 + 8,auStack_38,0x2e);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_00099510(*(undefined2 *)(iVar4 + 2));
    puVar3 = auStack_38;
  }
  iVar1 = FUN_0009c5c0(&local_4c,"%s.%u.%u",puVar3,(uVar2 & 0xffffff) >> 8,uVar2 & 0xff);
LAB_00081e12:
  if (iVar1 < 0) {
    return 0;
  }
  return local_4c;
}
