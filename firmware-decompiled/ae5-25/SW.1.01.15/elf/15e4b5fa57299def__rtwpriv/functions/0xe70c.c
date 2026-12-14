// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e6cc、coprocessor_movefromRt、FUN_0000e6a4、FUN_0000a2b6、FUN_0000a172，操作全局量 DAT_0003d80c、DAT_0003da5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000e70c
// 地址：0xe70c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e70c(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_2c [8];

  FUN_0000e6cc(auStack_2c);
  iVar5 = 4;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    iVar3 = 0;
    iVar6 = 0;
    iVar4 = 0;
    do {
      iVar1 = FUN_0000e6a4(iVar4);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar7 + iVar3);
        pcVar2 = *(code **)((int)&DAT_0003d80c + iVar3);
        if ((iVar1 != 0) && (pcVar2 != (code *)0x0)) {
          *(undefined4 *)(iVar7 + iVar3) = 0;
          iVar6 = iVar6 + 1;
          FUN_0000a2b6(&DAT_0003da5c);
          (*pcVar2)(iVar1);
          FUN_0000a172(&DAT_0003da5c);
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar4 != 0x94);
  } while ((iVar6 != 0) && (iVar5 = iVar5 + -1, iVar5 != 0));
  FUN_0000a2b6(&DAT_0003da5c);
  return;
}
