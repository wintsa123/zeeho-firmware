// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00027434、FUN_00028334、FUN_0002850c、FUN_00031a66、FUN_000310a8，使用字符串 "ERROR: DNSDigest_SignMessage - mDNSPlatformUT…"，并访问全局量 DAT_000470fc，根据条件分支处理。
// 名称：FUN_000286b8
// 地址：0x286b8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000286b8(undefined1 *param_1,int *param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  ushort local_424;
  undefined2 local_422;
  undefined2 local_420;
  undefined1 local_41e;
  undefined1 local_41d;
  ushort local_41c;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [92];
  undefined1 auStack_3ac [4];
  undefined1 auStack_3a8 [4];
  undefined2 local_3a4;
  undefined4 local_3a0;
  short local_39c;
  int local_388;
  undefined1 local_234 [528];

  local_422 = CONCAT11(param_1[10],param_1[0xb]);
  iVar7 = *param_2;
  FUN_00027434(auStack_408);
  FUN_00028334(auStack_408,param_3 + 0x14d6,0x40);
  pvVar6 = (void *)(param_3 + 0x12b4);
  FUN_0002850c(auStack_408,param_1,*param_2 - (int)param_1);
  FUN_00031a66(auStack_3ac,0,0,0xfa,0,0x20,0,0,0);
  sVar2 = FUN_000310a8(pvVar6,param_3 + 0x13b4);
  if (sVar2 < 0x101) {
    memcpy(local_234,pvVar6,sVar2);
  }
  else {
    local_234[0] = 0;
  }
  uVar3 = FUN_000310a8(pvVar6,param_3 + 0x13b4);
  FUN_0002850c(auStack_408,pvVar6,uVar3);
  local_3a4 = 0xff;
  local_424 = 0xff00;
  FUN_00028334(auStack_408,&local_424,2);
  local_3a0 = 0;
  FUN_00028334(auStack_408,&local_3a0,4);
  sVar2 = FUN_000310a8(&DAT_000470fc);
  if (sVar2 < 0x101) {
    memcpy((void *)(local_388 + 4),&DAT_000470fc,sVar2);
  }
  else {
    *(undefined1 *)(local_388 + 4) = 0;
  }
  iVar4 = FUN_000310a8(&DAT_000470fc);
  pvVar6 = (void *)(local_388 + 4 + iVar4);
  FUN_0002850c(auStack_408,&DAT_000470fc,iVar4);
  uVar5 = FUN_000124f4();
  if (uVar5 == 0xffffffff) {
    FUN_0003cd9c(0,"ERROR: DNSDigest_SignMessage - mDNSPlatformUTC returned bad time -1");
    *param_2 = 0;
  }
  local_420 = 0;
  local_41e = (undefined1)(uVar5 >> 0x18);
  local_41c = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
  local_41d = (undefined1)(uVar5 >> 0x10);
  memcpy(pvVar6,&local_420,6);
  FUN_00028334(auStack_408,&local_420,6);
  *(undefined1 *)((int)pvVar6 + 6) = 1;
  *(undefined1 *)((int)pvVar6 + 7) = 0x2c;
  FUN_00028334(auStack_408,(int)pvVar6 + 6,2);
  local_424 = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
  FUN_00028334(auStack_408,&local_424,2);
  local_424 = 0;
  FUN_00028334(auStack_408,&local_424,2);
  FUN_00027b68(auStack_418,auStack_408);
  FUN_00027434(auStack_408);
  FUN_00028334(auStack_408,param_3 + 0x1516,0x40);
  FUN_00028334(auStack_408,auStack_418,0x10);
  FUN_00027b68(auStack_418,auStack_408);
  *(undefined1 *)((int)pvVar6 + 9) = 0x10;
  *(undefined1 *)((int)pvVar6 + 8) = 0;
  memcpy((void *)((int)pvVar6 + 10),auStack_418,0x10);
  *(undefined1 *)((int)pvVar6 + 0x1a) = *param_1;
  uVar1 = param_1[1];
  *(char *)((int)pvVar6 + 0x1d) = (char)param_4;
  *(undefined1 *)((int)pvVar6 + 0x1e) = 0;
  *(undefined1 *)((int)pvVar6 + 0x1b) = uVar1;
  *(undefined1 *)((int)pvVar6 + 0x1f) = 0;
  *(char *)((int)pvVar6 + 0x1c) = (char)(param_4 >> 8);
  local_39c = ((short)pvVar6 - (short)local_388) + 0x1c;
  iVar7 = FUN_00033c5c(param_1,iVar7,&local_422,auStack_3a8,0,param_1 + 0x22f8);
  *param_2 = iVar7;
  if (iVar7 == 0) {
    FUN_0003cd9c(0,"ERROR: DNSDigest_SignMessage - could not put TSIG");
    *param_2 = 0;
  }
  else {
    param_1[0xb] = (char)local_422;
    param_1[10] = (char)((ushort)local_422 >> 8);
  }
  return;
}
