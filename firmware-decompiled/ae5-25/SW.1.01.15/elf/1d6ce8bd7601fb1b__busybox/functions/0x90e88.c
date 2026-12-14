// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0009856e、FUN_000985a2、FUN_000907ae、FUN_0009c2be，操作全局量 LAB_00090f0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00090e88
// 地址：0x90e88
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00090e88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_1 + 0x70;
  iVar1 = FUN_0008b934(iVar5);
  if ((0xfe - iVar1 < 1) || (iVar2 = FUN_0009856e(iVar5), iVar2 == 0)) {
    iVar6 = 0;
  }
  else {
    *(undefined1 *)(iVar1 + param_1 + 0x70) = 0x2f;
    do {
      while( true ) {
        do {
          iVar3 = FUN_000985a2(iVar2);
          iVar6 = 0;
          if (iVar3 == 0) goto LAB_00090f0e;
          FUN_000907ae(iVar1 + 1 + iVar5,iVar3 + 0x13,0xfe - iVar1);
          iVar6 = FUN_0009c2be(iVar5,param_1);
        } while (iVar6 != 0);
        uVar4 = *(uint *)(param_1 + 0x10) & 0xf000;
        if (uVar4 == 0x6000) break;
        if ((uVar4 == 0x4000) &&
           (((*(char *)(iVar3 + 0x13) != '.' ||
             ((*(char *)(iVar3 + 0x14) != '\0' && (*(short *)(iVar3 + 0x14) != 0x2e)))) &&
            (iVar6 = FUN_00090e88(param_1), iVar6 != 0)))) goto LAB_00090f0e;
      }
    } while (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x6c) ||
             *(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x68));
    iVar6 = FUN_00097514(iVar5);
LAB_00090f0e:
    FUN_00098558(iVar2);
  }
  return iVar6;
}
