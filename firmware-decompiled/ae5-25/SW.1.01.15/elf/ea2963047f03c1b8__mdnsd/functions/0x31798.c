// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003173c、FUN_000310a8、FUN_0003d4d4、FUN_0003d600、FUN_0003d5b4，使用字符串 "NSEC3HashName: ERROR!! Cannot allocate contex…"，并访问全局量 LAB_000317b6，根据条件分支处理。
// 名称：FUN_00031798
// 地址：0x31798
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00031798(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4,
            undefined1 *param_5,undefined4 *param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 auStack_128 [256];
  undefined1 auStack_28 [4];

  iVar3 = FUN_0003173c(param_1,auStack_128);
  if (iVar3 == 0) {
    uVar4 = FUN_000310a8(auStack_128,auStack_28);
    uVar1 = *(ushort *)(param_2 + 2);
    puVar6 = auStack_128;
    bVar2 = true;
    uVar7 = 0;
    do {
      iVar3 = FUN_0003d4d4(1,*param_2);
      if (iVar3 == 0) {
        pcVar5 = "NSEC3HashName: ERROR!! Cannot allocate context";
        goto LAB_000317b6;
      }
      FUN_0003d600(iVar3,puVar6,uVar4);
      if (param_2[4] != '\0') {
        FUN_0003d600(iVar3,param_2 + 5);
      }
      if (param_4 != 0) {
        FUN_0003d600(iVar3,param_3,param_4);
      }
      if (bVar2) {
        uVar4 = FUN_0003d5b4(iVar3);
        puVar6 = param_5;
      }
      uVar7 = uVar7 + 1;
      FUN_0003d6f4(iVar3,puVar6,uVar4);
      FUN_0003d554(iVar3);
      bVar2 = false;
    } while (uVar7 <= ((uint)(uVar1 >> 8) | (uint)(byte)uVar1 << 8));
    *param_6 = uVar4;
  }
  else {
    pcVar5 = "NSEC3HashName: ERROR!! DNSNameToLowerCase failed";
LAB_000317b6:
    FUN_0003cd9c(0,pcVar5);
    puVar6 = (undefined1 *)0x0;
  }
  return puVar6;
}
