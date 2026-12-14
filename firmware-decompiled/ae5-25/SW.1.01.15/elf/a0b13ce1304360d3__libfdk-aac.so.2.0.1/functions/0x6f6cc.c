// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d8a4、FUN_0006dde0、FUN_00071ce8、FUN_0009d978、FUN_0006df58，操作全局量 LAB_0006f7b4、LAB_0006f77e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006f6cc
// 地址：0x6f6cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f6cc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0;
  }
  if (*(int *)(iVar4 + 0x214) != 0) {
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x214) = 0;
  }
  if (*(int *)(iVar4 + 0x21c) != 0) {
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x21c) = 0;
  }
  if (*(int *)(iVar4 + 0x220) != 0) {
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x220) = 0;
  }
  iVar1 = *(int *)(iVar4 + 0x1c8);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar4 + 0x34);
    if (0 < iVar2) {
      iVar5 = 0;
      do {
        iVar3 = *(int *)(iVar1 + iVar5 * 4);
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 4) != 0) {
            FUN_0009d8a4();
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x1c8) + iVar6) + 4) = 0;
            iVar3 = *(int *)(*(int *)(iVar4 + 0x1c8) + iVar6);
          }
          FUN_0009d8a4(iVar3);
          iVar1 = *(int *)(iVar4 + 0x1c8);
          iVar2 = *(int *)(iVar4 + 0x34);
          *(undefined4 *)(iVar1 + iVar6) = 0;
        }
      } while (iVar5 < iVar2);
    }
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x1c8) = 0;
  }
  iVar1 = *(int *)(iVar4 + 0x34);
  if (iVar1 < 1) goto LAB_0006f7b4;
  if (*(int *)(iVar4 + 0x1cc) == 0) {
    if (1 < iVar1) goto LAB_0006f77e;
  }
  else {
    FUN_0006dde0(iVar4 + 0x1cc);
    iVar1 = *(int *)(iVar4 + 0x34);
    if (1 < iVar1) {
LAB_0006f77e:
      if (*(int *)(iVar4 + 0x1d0) != 0) {
        FUN_0006dde0(iVar4 + 0x1d0);
        iVar1 = *(int *)(iVar4 + 0x34);
      }
    }
    if (iVar1 < 1) goto LAB_0006f7b4;
  }
  if (*(int *)(iVar4 + 0x1d4) != 0) {
    FUN_00071ce8(iVar4 + 0x1d4);
    iVar1 = *(int *)(iVar4 + 0x34);
  }
  if ((1 < iVar1) && (*(int *)(iVar4 + 0x1d8) != 0)) {
    FUN_00071ce8(iVar4 + 0x1d8);
  }
LAB_0006f7b4:
  if (*(int *)(iVar4 + 0xc0) != 0) {
    FUN_0009d978();
    *(undefined4 *)(iVar4 + 0xc0) = 0;
  }
  if (*(int *)(iVar4 + 0x48) != 0) {
    FUN_0006df58(iVar4 + 0x48);
  }
  if (*(int *)(iVar4 + 0x1dc) != 0) {
    FUN_00072efc(iVar4 + 0x1dc);
  }
  if (*(int *)(iVar4 + 0x1f0) != 0) {
    FUN_0006dc84(iVar4 + 0x1f0);
  }
  if (*(int *)(iVar4 + 0x1e8) != 0) {
    FUN_00072ac8(iVar4 + 0x1e8);
  }
  if (*(int *)(iVar4 + 0x1e4) != 0) {
    FUN_000729d0(iVar4 + 0x1e4);
  }
  if (*(int *)(iVar4 + 0x1ec) != 0) {
    FUN_0006cf90(iVar4 + 0x1ec);
  }
  if (*(int *)(iVar4 + 0x1e0) != 0) {
    FUN_0006c774(iVar4 + 0x1e0);
  }
  if (*(int *)(iVar4 + 0x200) != 0) {
    if (*(char *)(iVar4 + 0x20) == '\x01') {
      FUN_0009db2c();
      *(undefined4 *)(iVar4 + 0x200) = 0;
      FUN_0009db2c(*(undefined4 *)(iVar4 + 0x204));
      *(undefined4 *)(iVar4 + 0x204) = 0;
    }
    else {
      FUN_0009db2c();
      *(undefined4 *)(iVar4 + 0x200) = 0;
    }
  }
  if (*(int *)(iVar4 + 0x208) != 0) {
    FUN_0009db2c();
    *(undefined4 *)(iVar4 + 0x208) = 0;
  }
  if (*(int *)(iVar4 + 0x20c) != 0) {
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x20c) = 0;
  }
  if (*(int *)(iVar4 + 500) != 0) {
    FUN_0009d978();
    *(undefined4 *)(iVar4 + 500) = 0;
  }
  if (*(int *)(iVar4 + 0x1f8) != 0) {
    FUN_0009d978();
    *(undefined4 *)(iVar4 + 0x1f8) = 0;
  }
  if (*(int *)(iVar4 + 0x1fc) != 0) {
    FUN_0009d978();
    *(undefined4 *)(iVar4 + 0x1fc) = 0;
  }
  if (*(int *)(iVar4 + 0x1c0) != 0) {
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x1c0) = 0;
  }
  if (*(int *)(iVar4 + 0x1c4) != 0) {
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x1c4) = 0;
  }
  if (*(int *)(iVar4 + 0x84) != 0) {
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x84) = 0;
  }
  if (*(int *)(iVar4 + 0x210) != 0) {
    FUN_0009d978();
    *(undefined4 *)(iVar4 + 0x210) = 0;
  }
  if (*(int *)(iVar4 + 0x1bc) != 0) {
    FUN_0009d8a4();
    *(undefined4 *)(iVar4 + 0x1bc) = 0;
  }
  FUN_0009d8a4(*param_1);
  *param_1 = 0;
  return 0;
}
