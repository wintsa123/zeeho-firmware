// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000c5700、FUN_00020f7a、memcpy、bytes，使用字符串 "EAP-WSC: Generating Response"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00073700
// 地址：0x73700
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00073700(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  void *__dest;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t __n;
  byte bVar6;
  undefined4 uVar7;
  void *__src;

  bVar6 = 0;
  *param_2 = 0;
  FUN_000204c8(2,"EAP-WSC: Generating Response",param_3,param_4,param_1,param_2);
  iVar4 = param_1[3];
  iVar3 = param_1[6];
  param_2[0xc] = 1;
  uVar5 = param_1[7];
  __n = *(int *)(iVar4 + 4) - iVar3;
  if (uVar5 < __n + 2) {
    if (iVar3 == 0) {
      __n = uVar5 - 4;
      bVar6 = 3;
    }
    else {
      __n = uVar5 - 2;
      bVar6 = 1;
    }
  }
  if ((bVar6 & 2) == 0) {
    iVar3 = __n + 2;
  }
  else {
    iVar3 = __n + 4;
  }
  iVar3 = FUN_000c5700(0x372a,1,iVar3,2,param_3);
  if (iVar3 != 0) {
    iVar4 = param_1[5];
    puVar1 = (undefined1 *)FUN_00020f7a(iVar3,1);
    *puVar1 = (char)iVar4;
    pbVar2 = (byte *)FUN_00020f7a(iVar3,1);
    *pbVar2 = bVar6;
    if ((bVar6 & 2) != 0) {
      uVar7 = *(undefined4 *)(param_1[3] + 4);
      puVar1 = (undefined1 *)FUN_00020f7a(iVar3,2);
      puVar1[1] = (char)uVar7;
      *puVar1 = (char)((uint)uVar7 >> 8);
    }
    __src = (void *)(*(int *)(param_1[3] + 8) + param_1[6]);
    if (__src != (void *)0x0) {
      __dest = (void *)FUN_00020f7a(iVar3,__n);
      memcpy(__dest,__src,__n);
    }
    iVar4 = param_1[6] + __n;
    param_1[6] = iVar4;
    *(undefined4 *)(param_2 + 4) = 3;
    *(undefined4 *)(param_2 + 8) = 0;
    if (iVar4 == *(int *)(param_1[3] + 4)) {
      FUN_000204c8(2,"EAP-WSC: Sending out %lu bytes (message sent completely)",__n);
      FUN_00020f40(param_1[3]);
      param_1[3] = 0;
      param_1[6] = 0;
      iVar4 = param_1[5];
      if ((((*param_1 == 3) && (iVar4 == 2)) || (iVar4 == 3)) || (iVar4 == 5)) {
        FUN_000736cc(param_1,3);
        *(undefined4 *)(param_2 + 4) = 4;
        return iVar3;
      }
      uVar7 = 1;
    }
    else {
      FUN_000204c8(2,"EAP-WSC: Sending out %lu bytes (%lu more to send)",__n,
                   *(int *)(param_1[3] + 4) - iVar4);
      uVar7 = 2;
    }
    FUN_000736cc(param_1,uVar7);
  }
  return iVar3;
}
