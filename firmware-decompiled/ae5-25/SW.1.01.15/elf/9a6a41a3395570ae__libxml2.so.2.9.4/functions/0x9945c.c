// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 xmlHashScan、xmlSchemaNewParserCtxt、FUN_0008dcbc、FUN_0008ca08、FUN_0008bc10，使用字符串 "xmlSchemaCreatePCtxtOnVCtxt"，并访问全局量 LAB_0009947a，根据条件分支处理。
// 名称：FUN_0009945c
// 地址：0x9945c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0009945c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  if (iVar3 != 0) {
LAB_0009947a:
    xmlHashScan(*(undefined4 *)(iVar3 + 0x30),&LAB_0008a718_1,param_1);
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = 1;
  if (iVar7 == 0) {
    iVar7 = xmlSchemaNewParserCtxt(&DAT_000c712c);
    *(int *)(param_1 + 0x58) = iVar7;
    if (iVar7 == 0) {
      FUN_0008dcbc(param_1,"xmlSchemaCreatePCtxtOnVCtxt","failed to create a temp. parser context");
      return 0xffffffff;
    }
    uVar6 = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 4);
    iVar3 = iVar7;
    do {
      iVar5 = *(int *)(iVar3 + 0x5c);
      *(undefined4 *)(iVar3 + 8) = uVar6;
      *(undefined4 *)(iVar3 + 0xc) = uVar2;
      *(undefined4 *)(iVar3 + 4) = uVar4;
      if (iVar5 == 0) break;
      iVar3 = *(int *)(iVar5 + 0x58);
      *(undefined4 *)(iVar5 + 8) = uVar6;
      *(undefined4 *)(iVar5 + 0xc) = uVar2;
      *(undefined4 *)(iVar5 + 4) = uVar4;
    } while (iVar3 != 0);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = *(undefined4 *)(param_1 + 4);
    iVar3 = iVar7;
    do {
      iVar5 = *(int *)(iVar3 + 0x5c);
      *(undefined4 *)(iVar3 + 0x18) = uVar2;
      *(undefined4 *)(iVar3 + 4) = uVar4;
      if (iVar5 == 0) break;
      iVar3 = *(int *)(iVar5 + 0x58);
      *(undefined4 *)(iVar5 + 0x10) = uVar2;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 4) = uVar4;
    } while (iVar3 != 0);
  }
  *(undefined4 *)(iVar7 + 0x68) = 1;
  iVar3 = FUN_0008ca08(iVar7);
  *(int *)(param_1 + 0x14) = iVar3;
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_0008bc10(*(undefined4 *)(iVar7 + 0x50));
    *(int **)(iVar7 + 0x1c) = piVar1;
    if (piVar1 != (int *)0x0) {
      iVar3 = *(int *)(param_1 + 0x14);
      *piVar1 = iVar3;
      *(undefined4 *)(iVar7 + 0x20) = 1;
      goto LAB_0009947a;
    }
  }
  return 0xffffffff;
}
