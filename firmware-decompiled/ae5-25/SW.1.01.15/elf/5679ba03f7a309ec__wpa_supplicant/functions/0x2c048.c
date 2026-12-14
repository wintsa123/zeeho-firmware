// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi、FUN_000c3f24、FUN_000204c8、channel，使用字符串 "DPP: URI channel-list: opclass=%d channel=%d …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c048
// 地址：0x2c048
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c048(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;

  uVar7 = 0xffffffff;
  pbVar8 = param_2;
  while( true ) {
    if (((param_2 == (byte *)0x0) || (*param_2 == 0)) || (*param_2 == 0x3b)) {
      return 0;
    }
    pbVar6 = param_2;
    do {
      pbVar4 = pbVar6;
      pbVar6 = pbVar4 + 1;
    } while (*pbVar4 - 0x30 < 10);
    pbVar6 = param_2;
    if (*pbVar4 == 0x2f) {
      pbVar6 = pbVar4 + 1;
      uVar7 = atoi((char *)param_2);
    }
    if (((int)uVar7 < 1) || (uVar2 = atoi((char *)pbVar6), (int)uVar2 < 1)) break;
    do {
      param_2 = pbVar6;
      pbVar6 = param_2 + 1;
    } while (*param_2 - 0x30 < 10);
    iVar3 = FUN_000c3f24(0,uVar7 & 0xff,uVar2 & 0xff);
    iVar5 = iVar3;
    FUN_000204c8(2,"DPP: URI channel-list: opclass=%d channel=%d ==> freq=%d",uVar7,uVar2,iVar3,
                 pbVar8);
    *(undefined1 *)(param_1 + 0xa4) = 1;
    if (iVar3 < 0) {
      FUN_000204c8(2,"DPP: Ignore unknown URI channel-list channel (opclass=%d channel=%d)",uVar7,
                   uVar2,iVar5);
    }
    else {
      iVar5 = *(int *)(param_1 + 0xa0);
      if (iVar5 == 0x1e) {
        FUN_000204c8(2,"DPP: Too many channels in URI channel-list - ignore list");
        *(undefined4 *)(param_1 + 0xa0) = 0;
        return 0;
      }
      *(int *)(param_1 + 0xa0) = iVar5 + 1;
      *(int *)(param_1 + (iVar5 + 10) * 4) = iVar3;
    }
    bVar1 = *param_2;
    if (bVar1 == 0x3b) {
      return 0;
    }
    if (bVar1 == 0) {
      return 0;
    }
    if (bVar1 != 0x2c) break;
    param_2 = param_2 + 1;
  }
  FUN_000204c8(2,"DPP: Invalid URI channel-list");
  return 0xffffffff;
}
