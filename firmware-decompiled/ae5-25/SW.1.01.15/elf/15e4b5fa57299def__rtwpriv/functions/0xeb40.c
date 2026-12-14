// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013482、FUN_00020420、FUN_0000a658、FUN_00009138，操作全局量 LAB_0000ebf2、LAB_0000ebb8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000eb40
// 地址：0xeb40
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000eb40(char *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  char *local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  if ((*param_1 != 'u') || (9 < (byte)param_1[1] - 0x30)) goto LAB_0000ebf2;
  uVar3 = FUN_00013482(param_1 + 1,&local_24,10,0x75,param_1);
  if ((*local_24 != '_') || (cVar1 = local_24[1], cVar1 == '\0')) goto LAB_0000ebf2;
  if (cVar1 == 'a') {
    if ((byte)local_24[2] - 0x30 < 10) {
      iVar4 = FUN_00013482(local_24 + 2,&local_24,10);
      uVar7 = iVar4 + 10000;
    }
    else {
LAB_0000ebb8:
      iVar4 = 0;
      uVar7 = 0;
      do {
        pcVar2 = local_24;
        uVar8 = *(undefined4 *)((int)&DAT_00039270 + iVar4);
        iVar5 = FUN_00020420(uVar8,local_24 + 1);
        if (iVar5 == 0) {
          uVar7 = *(uint *)((int)&DAT_00039274 + iVar4);
          iVar5 = FUN_0000a658(uVar8);
          local_24 = pcVar2 + iVar5 + 1;
        }
        iVar4 = iVar4 + 8;
      } while (iVar4 != 0x198);
    }
  }
  else {
    if ((cVar1 != 'i') || (9 < (byte)local_24[2] - 0x30)) goto LAB_0000ebb8;
    iVar4 = FUN_00013482(local_24 + 2,&local_24,10);
    uVar7 = iVar4 + 99000;
  }
  if (((*local_24 == '\0') && (uVar3 < 0x3e9)) && (uVar7 < 100000)) {
    return uVar3 * 100000 + uVar7;
  }
LAB_0000ebf2:
  puVar6 = (undefined4 *)FUN_00009138();
  *puVar6 = 2;
  return 0;
}
