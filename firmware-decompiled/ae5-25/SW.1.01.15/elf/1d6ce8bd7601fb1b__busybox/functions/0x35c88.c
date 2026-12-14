// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000812cc、FUN_00024018、FUN_0009f062、FUN_0009744a、ioctl，使用字符串 "ioctl(KDGKBENT{%d,%d}) failed"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_00035c88
// 地址：0x35c88
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00035c88(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 local_1c;

  local_1c = param_4;
  if (*(int *)(param_2 + 4) != 0) {
    FUN_000812cc();
  }
  uVar4 = FUN_00024018();
  puVar2 = &DAT_000d9228;
  puVar3 = &DAT_000aac00;
  do {
    puVar8 = puVar3;
    puVar7 = puVar2;
    uVar6 = puVar8[1];
    *puVar7 = *puVar8;
    puVar7[1] = uVar6;
    puVar2 = puVar7 + 2;
    puVar3 = puVar8 + 2;
  } while (puVar8 + 2 != &DAT_000aac10);
  uVar1 = *(undefined1 *)(puVar8 + 3);
  puVar7[2] = 0x1000101;
  *(undefined1 *)(puVar7 + 3) = uVar1;
  iVar9 = 0;
  FUN_0009f062(1,&DAT_000d9228,0x107,uVar1,param_1,param_2,param_3);
  pcVar11 = (char *)((int)&DAT_000d922c + 3);
  do {
    if (*pcVar11 != '\0') {
      iVar10 = 0;
      do {
        local_1c = CONCAT31(CONCAT21(local_1c._2_2_,(char)iVar10),(char)iVar9);
        iVar5 = FUN_0009744a(uVar4,0x4b46,&local_1c,"ioctl(KDGKBENT{%d,%d}) failed",iVar10,iVar9);
        if (iVar5 == 0) {
          FUN_0009f062(1,(int)&local_1c + 2,2);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x80);
    }
    iVar9 = iVar9 + 1;
    pcVar11 = pcVar11 + 1;
  } while (iVar9 != 0xd);
  return 0;
}
