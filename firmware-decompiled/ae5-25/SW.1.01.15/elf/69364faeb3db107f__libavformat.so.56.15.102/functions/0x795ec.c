// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、avpriv_set_pts_info、avio_feof、avio_seek、FUN_0002f020，使用字符串 "\r "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000795ec
// 地址：0x795ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000795ec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  int iStack_1038;
  int iStack_1034;
  int local_1030 [2];
  char acStack_1028 [4100];

  uVar6 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = avformat_new_stream(param_1,0);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  avpriv_set_pts_info(iVar3,0x40,1,10);
  iVar3 = *(int *)(iVar3 + 8);
  *(undefined4 *)(iVar3 + 8) = 3;
  *(undefined4 *)(iVar3 + 0x30) = 0x50684a53;
  while (iVar3 = avio_feof(*(undefined4 *)(param_1 + 0x10)), iVar3 == 0) {
    uVar8 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    iVar3 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),acStack_1028,0x1000);
    if (iVar3 == 0) break;
    sVar4 = strcspn(acStack_1028,"\r\n");
    acStack_1028[sVar4] = '\0';
    iVar3 = __isoc99_sscanf(acStack_1028,"%lld,%lld",&iStack_1038,local_1030);
    if (iVar3 == 2) {
      sVar4 = strcspn(acStack_1028,"\"");
      iVar2 = local_1030[0];
      iVar1 = iStack_1034;
      iVar3 = iStack_1038;
      if (iStack_1034 != -0x80000000 || iStack_1038 != 0) {
        pcVar7 = acStack_1028;
        if (acStack_1028[sVar4] != '\0') {
          pcVar7 = acStack_1028 + 1;
        }
        pcVar7 = pcVar7 + sVar4;
        sVar4 = strcspn(pcVar7,"\"");
        pcVar7[sVar4] = '\0';
        sVar4 = strlen(pcVar7);
        iVar5 = FUN_00097a04(uVar6,pcVar7,sVar4,0);
        if (iVar5 == 0) {
          return 0xfffffff4;
        }
        *(undefined8 *)(iVar5 + 0x40) = uVar8;
        *(int *)(iVar5 + 0x30) = iVar2 - iVar3;
        *(int *)(iVar5 + 8) = iVar3;
        *(int *)(iVar5 + 0xc) = iVar1;
      }
    }
  }
  FUN_00097aa8(uVar6);
  return 0;
}
