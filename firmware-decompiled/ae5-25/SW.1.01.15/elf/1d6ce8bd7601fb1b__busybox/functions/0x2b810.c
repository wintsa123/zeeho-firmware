// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091ad6、FUN_0008b8ec、FUN_00097a02，使用字符串 "ignore"，并访问全局量 LAB_0002b81a，根据条件分支处理。
// 名称：FUN_0002b810
// 地址：0x2b810
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002b810(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x14) == 0) {
LAB_0002b81a:
    uVar3 = 1;
  }
  else {
    if (DAT_000d9234 != 0) {
      iVar5 = 0;
      bVar2 = false;
      for (iVar6 = 0; iVar4 = *(int *)(DAT_000d9234 + iVar6 * 4), iVar4 != 0; iVar6 = iVar6 + 1) {
        bVar1 = *(byte *)(DAT_000d9238 + iVar6);
        if (bVar1 == 2) {
          iVar4 = FUN_00091ad6(iVar4,*(undefined4 *)(param_1 + 0x10));
          if (iVar4 != 0) goto LAB_0002b81a;
        }
        else if (bVar1 < 3) {
          if (bVar1 == 0) {
            iVar5 = iVar5 + 1;
            iVar4 = FUN_0008b8ec(iVar4,*(undefined4 *)(param_1 + 0xc));
            if (iVar4 == 0) {
              bVar2 = true;
            }
          }
          else {
            iVar4 = FUN_00091ad6(iVar4,*(undefined4 *)(param_1 + 0x10));
            if (iVar4 == 0) goto LAB_0002b81a;
          }
        }
      }
      if (iVar5 != 0) {
        if (DAT_000d923c != 0) {
          bVar2 = (bool)(bVar2 ^ 1);
        }
        if (!bVar2) goto LAB_0002b81a;
      }
    }
    uVar3 = FUN_00097a02("ignore",*(undefined4 *)(param_1 + 0xc));
    uVar3 = ~uVar3 >> 0x1f;
  }
  return uVar3;
}
