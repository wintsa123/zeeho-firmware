// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a90b0、FUN_000a8e38、memmove、memcpy、FUN_0009149c，操作全局量 LAB_00091dca，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091d30
// 地址：0x91d30
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00091d30(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar9;
  byte *pbVar8;
  int *piVar10;
  undefined1 auStack_2c [8];

  if (*(int *)(param_1 + 0x2fc) < 2) {
    uVar7 = *(undefined4 *)(param_1 + 0x2f0);
    iVar5 = *(int *)(param_1 + 0x2ec);
    iVar3 = FUN_000a90b0(uVar7,param_4);
    if (iVar3 < iVar5) {
      if (0 < param_4) {
        iVar3 = 0;
        iVar6 = 0;
        while( true ) {
          iVar6 = iVar6 + 1;
          iVar2 = FUN_000a8e38(uVar7,param_4);
          iVar2 = iVar2 + iVar3;
          iVar4 = iVar3 * 2;
          iVar3 = iVar3 + param_3;
          memmove((void *)(param_2 + iVar4),(void *)(param_2 + iVar2 * 2),iVar5 << 1);
          if (param_4 == iVar6) break;
          uVar7 = *(undefined4 *)(param_1 + 0x2f0);
        }
        return 0;
      }
    }
    else if (0 < param_4) {
      iVar3 = 0;
      iVar6 = 0;
      while( true ) {
        iVar6 = iVar6 + 1;
        iVar2 = FUN_000a8e38(uVar7,param_4);
        iVar2 = iVar2 + iVar3;
        iVar4 = iVar3 * 2;
        iVar3 = iVar3 + param_3;
        memcpy((void *)(param_2 + iVar4),(void *)(param_2 + iVar2 * 2),iVar5 << 1);
        if (param_4 == iVar6) break;
        uVar7 = *(undefined4 *)(param_1 + 0x2f0);
      }
      return 0;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2e4);
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        while (((iVar6 = *(int *)(param_1 + iVar5 * 4), iVar6 != 0 &&
                (*(int *)(param_1 + 0x300) == 1)) && (iVar4 = *(int *)(iVar6 + 0x14), 0 < iVar4))) {
          piVar10 = (int *)(iVar6 + -4);
          pbVar9 = (byte *)(iVar6 + 0x15f);
          do {
            pbVar8 = pbVar9 + 1;
            bVar1 = *pbVar9;
            uVar7 = *(undefined4 *)(iVar6 + 0x28);
            iVar3 = FUN_000a8e38(*(undefined4 *)(param_1 + 0x2f0),param_4);
            piVar10 = piVar10 + 1;
            FUN_0009149c(*piVar10 + 0x1eb8,param_2 + (iVar3 + param_3 * (uint)bVar1) * 2,uVar7,
                         param_2 + param_3 * (uint)bVar1 * 2,auStack_2c);
            pbVar9 = pbVar8;
          } while ((byte *)(iVar6 + 0x15f) + iVar4 != pbVar8);
          iVar3 = *(int *)(param_1 + 0x2e4);
          iVar5 = iVar5 + 1;
          if (iVar3 <= iVar5) goto LAB_00091dca;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
LAB_00091dca:
    if (*(int *)(param_1 + 0x2e0) != -1) {
      uVar7 = *(undefined4 *)(param_1 + 0x2ec);
      param_3 = param_3 * *(int *)(param_1 + 0x2e0);
      iVar3 = FUN_000a8e38(*(undefined4 *)(param_1 + 0x2f0),param_4);
      FUN_0009149c(param_1 + 0x240,param_2 + (iVar3 + param_3) * 2,uVar7,param_2 + param_3 * 2,
                   auStack_2c);
      return 0;
    }
  }
  return 0;
}
