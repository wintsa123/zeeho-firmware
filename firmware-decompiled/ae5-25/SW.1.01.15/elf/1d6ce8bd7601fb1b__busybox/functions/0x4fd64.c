// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c00c、FUN_0009c01e、FUN_0009bfba、FUN_0004e298、FUN_0009bf00，操作全局量 LAB_0004fd74、DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004fd64
// 地址：0x4fd64
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0004fd64(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;

  iVar4 = 0;
LAB_0004fd74:
  do {
    iVar1 = DAT_000d9a80;
    iVar8 = DAT_000d9a80 + 0xb8;
    iVar2 = FUN_0009c00c(iVar8);
    iVar5 = 0;
    if (iVar2 != 0) {
      return iVar4;
    }
    while( true ) {
      iVar5 = iVar5 + 1;
      iVar2 = FUN_0009c01e(iVar8,iVar5);
      if (iVar2 != 0) break;
      if (iVar5 == 0x41) {
        return iVar4;
      }
    }
    FUN_0009bfba(iVar8,iVar5);
    if ((*(int *)(iVar1 + 0xb4) != 0) &&
       (pcVar3 = *(char **)(*(int *)(iVar1 + 0xb4) + iVar5 * 4), pcVar3 != (char *)0x0))
    goto code_r0x0004fdc2;
    if (iVar5 == 1) {
      piVar6 = *(int **)(iVar1 + 0x38);
      do {
        if (piVar6 == (int *)0x0) {
          FUN_0004e298(1);
        }
        if ((0 < piVar6[5]) && (iVar4 = FUN_0009bf00(-piVar6[5],1), iVar4 == 0)) {
          FUN_0009bf00(-piVar6[5],0x12);
        }
        piVar6 = (int *)*piVar6;
      } while( true );
    }
  } while (iVar5 != 2);
  *(undefined4 *)(iVar1 + 0x48) = 1;
  goto LAB_0004fde2;
code_r0x0004fdc2:
  if (*pcVar3 != '\0') {
    local_28 = FUN_00097514();
    uVar7 = *(undefined4 *)(iVar1 + 0x58);
    local_24 = 0;
    FUN_0004d900(auStack_2c);
    FUN_0008603c(local_28);
    *(undefined4 *)(iVar1 + 0x58) = uVar7;
LAB_0004fde2:
    iVar4 = iVar5;
  }
  goto LAB_0004fd74;
}
