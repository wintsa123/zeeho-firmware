// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_strnequal、FUN_000194b4、FUN_00019cec、FUN_00019d10、FUN_0005173c，使用字符串 "NTLM auth restarted"，并访问全局量 DAT_00058fd8，根据条件分支处理。
// 名称：FUN_00032670
// 地址：0x32670
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00032670(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [16];

  iVar5 = *(int *)(param_1 + 0xc);
  iVar7 = iVar5 + 0x210;
  piVar6 = (int *)(iVar5 + 0x1e8);
  if (param_2 == 0) {
    iVar7 = iVar5 + 0x1ec;
    piVar6 = (int *)(iVar5 + 0x1e4);
  }
  iVar3 = curl_strnequal(param_3,&DAT_00058fd8,4);
  if (iVar3 == 0) {
    return 0;
  }
  pbVar4 = (byte *)(param_3 + 4);
  bVar1 = *(byte *)(param_3 + 4);
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    bVar8 = 0x1f < uVar2;
    if (uVar2 != 0x20) {
      bVar8 = 3 < uVar2 - 9;
    }
    if (bVar8 && (uVar2 != 0x20 && uVar2 - 9 != 4)) {
      iVar5 = FUN_000194b4(pbVar4,&local_34,&uStack_30);
      if (iVar5 != 0) {
        return iVar5;
      }
      FUN_00019cec(auStack_2c);
      FUN_00019d10(auStack_2c,local_34,uStack_30,curl_free);
      iVar5 = FUN_0005173c(param_1,auStack_2c,iVar7);
      FUN_00019cf8(auStack_2c);
      if (iVar5 == 0) {
        *piVar6 = 2;
        return 0;
      }
      return iVar5;
    }
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
  }
  iVar7 = *piVar6;
  if (iVar7 == 4) {
    FUN_00020e30(param_1,"NTLM auth restarted");
    FUN_00032650(iVar5);
LAB_000326de:
    *piVar6 = 1;
    return 0;
  }
  if (iVar7 == 3) {
    FUN_00020e30(param_1,"NTLM handshake rejected");
    FUN_00032650(iVar5);
    *piVar6 = 0;
  }
  else {
    if (iVar7 == 0) goto LAB_000326de;
    FUN_00020e30(param_1,"NTLM handshake failure (internal error)");
  }
  return 9;
}
