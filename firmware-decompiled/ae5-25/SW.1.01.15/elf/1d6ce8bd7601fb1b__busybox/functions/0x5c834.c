// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2f6、FUN_00097514、FUN_0005c6bc、FUN_0008603c、FUN_0009856e，操作全局量 DAT_000d9a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005c834
// 地址：0x5c834
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0005c834(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar5;
  uint uVar4;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_80 [16];
  uint local_70;

  FUN_0009c2f6(param_1,auStack_80);
  if (((local_70 & 0xf000) != 0x4000) || ((DAT_000d9a98 & 0x20) != 0)) {
    uVar6 = FUN_00097514(param_1);
    uVar7 = FUN_0005c6bc();
    FUN_0008603c(uVar6);
    return uVar7;
  }
  iVar1 = FUN_0009856e();
  uVar7 = 0;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  while (iVar2 = FUN_000985a2(iVar1), iVar2 != 0) {
    pcVar3 = (char *)FUN_00091346(param_1,iVar2 + 0x13);
    if (pcVar3 != (char *)0x0) {
      if ((*pcVar3 == '.') && (pcVar3[1] == '/')) {
        pcVar5 = pcVar3 + 2;
      }
      else {
        pcVar5 = pcVar3;
      }
      uVar4 = FUN_0005c834(pcVar5);
      uVar7 = uVar7 | uVar4;
      FUN_0008603c(pcVar3);
    }
  }
  FUN_00098558(iVar1);
  return uVar7;
}
