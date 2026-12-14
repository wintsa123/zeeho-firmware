// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00070638、FUN_00033de6、FUN_00070620、bytes，使用字符串 "SSL: Generating Request"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070868
// 地址：0x70868
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00070868(int param_1,undefined4 param_2,byte param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  FUN_000337a0(2,"SSL: Generating Request");
  if (*(int *)(param_1 + 4) == 0) {
    FUN_000337a0(5,"SSL: tls_out NULL in %s","eap_server_tls_build_msg");
    iVar3 = 0;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0xc);
    iVar7 = *(int *)(*(int *)(param_1 + 4) + 4) - *(int *)(param_1 + 8);
    if (uVar5 < iVar7 + 1U) {
      if (*(int *)(param_1 + 8) == 0) {
        param_3 = param_3 | 0xc0;
        iVar7 = uVar5 - 5;
      }
      else {
        iVar7 = uVar5 - 1;
        param_3 = param_3 | 0x40;
      }
    }
    if ((char)param_3 < '\0') {
      iVar3 = iVar7 + 5;
    }
    else {
      iVar3 = iVar7 + 1;
    }
    iVar3 = FUN_00070638(param_2,iVar3,1,param_4);
    if (iVar3 != 0) {
      pbVar1 = (byte *)FUN_00033de6(iVar3,1);
      *pbVar1 = param_3;
      if ((char)param_3 < '\0') {
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
        puVar2 = (undefined1 *)FUN_00033de6(iVar3,4);
        puVar2[3] = (char)uVar8;
        *puVar2 = (char)((uint)uVar8 >> 0x18);
        puVar2[1] = (char)((uint)uVar8 >> 0x10);
        puVar2[2] = (char)((uint)uVar8 >> 8);
      }
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 8) + *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        FUN_00070620(iVar3,iVar4,iVar7);
      }
      iVar6 = *(int *)(param_1 + 8) + iVar7;
      *(int *)(param_1 + 8) = iVar6;
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (iVar6 == iVar4) {
        FUN_000337a0(2,"SSL: Sending out %lu bytes (message sent completely)",iVar7);
        FUN_00033dac(*(undefined4 *)(param_1 + 4));
        uVar8 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
      }
      else {
        FUN_000337a0(2,"SSL: Sending out %lu bytes (%lu more to send)",iVar7,iVar4 - iVar6);
        uVar8 = 2;
      }
      *(undefined4 *)(param_1 + 0x1c) = uVar8;
    }
  }
  return iVar3;
}
