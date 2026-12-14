// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d046、FUN_000971b6、FUN_0008b908、FUN_00097984、FUN_00081270，使用字符串 "%s/cmdline"，并访问全局量 LAB_0006c7a0_1，根据条件分支处理。
// 名称：FUN_0006c1a0
// 地址：0x6c1a0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c1a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStackY_2c0 [128];
  undefined1 auStack_238 [32];
  undefined1 auStack_218 [516];

  if (param_4 == 0) {
    return 1;
  }
  if (*(byte *)(param_1 + 6) - 0x30 < 10) {
    iVar2 = FUN_0009d046(auStack_238,0x1d,"%s/cmdline",param_1);
    iVar3 = FUN_000971b6(auStack_238,auStack_218,0x1ff);
    if (-1 < iVar3) {
      auStack_218[iVar3] = 0;
      FUN_0008b908(auStackY_2c0 + iVar2 + 0x81,"fd");
      uVar1 = FUN_00097984(auStack_218);
      uVar1 = FUN_00081270(param_1 + 6,uVar1);
      iVar2 = FUN_0001c508(auStack_238,0x21,&LAB_0006c7a0_1,0,uVar1);
      FUN_0008603c(uVar1);
      if (iVar2 != 0) goto LAB_0006c1b4;
    }
    uVar1 = 0;
  }
  else {
LAB_0006c1b4:
    uVar1 = 2;
  }
  return uVar1;
}
