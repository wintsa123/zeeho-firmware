// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0008ead0、FUN_0002dd30、FUN_0005f732、FUN_0005f7c8，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_000a35d0，根据条件分支处理。
// 名称：FUN_000a3326
// 地址：0xa3326
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a3326(int param_1,undefined4 param_2,byte *param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  if (param_4 == 0) {
    FUN_00020326(0x10,0x67,100,"ecp_smpl.c",0x388);
    return 0;
  }
  bVar1 = *param_3;
  bVar6 = bVar1 & 0xfe;
  if (((((bVar1 & 0xfe) != 0) && (bVar6 != 2)) && (bVar6 != 4)) && (bVar6 != 6)) {
    FUN_00020326(0x10,0x67,0x66,"ecp_smpl.c",0x392);
    return 0;
  }
  if ((((bVar1 & 0xfe) == 0) || (bVar6 == 4)) && ((bVar1 & 1) != 0)) {
    FUN_00020326(0x10,0x67,0x66,"ecp_smpl.c",0x397);
    return 0;
  }
  if ((bVar1 & 0xfe) == 0) {
    if (param_4 == 1) {
      uVar2 = FUN_0008ead0(param_1,param_2);
      return uVar2;
    }
    FUN_00020326(0x10,0x67,0x66,"ecp_smpl.c",0x39f);
    return 0;
  }
  iVar3 = FUN_0002dd30(param_1 + 0x48);
  iVar5 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar5 = iVar3 + 7;
  }
  iVar5 = iVar5 >> 3;
  if (bVar6 == 2) {
    iVar3 = iVar5;
  }
  else {
    iVar3 = iVar5 * 2;
  }
  if (param_4 != iVar3 + 1) {
    FUN_00020326(0x10,0x67,0x66,"ecp_smpl.c",0x3ab);
    return 0;
  }
  if ((param_5 == 0) && (param_5 = FUN_0005f732(), local_c = param_5, param_5 == 0)) {
    return 0;
  }
  FUN_0005f7c8(param_5);
  uVar2 = FUN_0005f884(param_5);
  puVar4 = (undefined4 *)FUN_0005f884(param_5);
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = FUN_0002e358(param_3 + 1,iVar5,uVar2), iVar3 != 0))
  {
    iVar3 = FUN_0002e502(uVar2,param_1 + 0x48);
    if (iVar3 < 0) {
      if (bVar6 == 2) {
        iVar5 = FUN_0008ee22(param_1,param_2,uVar2,bVar1 & 1,param_5);
      }
      else {
        iVar5 = FUN_0002e358(param_3 + iVar5 + 1,iVar5,puVar4);
        if (iVar5 == 0) goto LAB_000a35d0;
        iVar5 = FUN_0002e502(puVar4,param_1 + 0x48);
        if (-1 < iVar5) {
          FUN_00020326(0x10,0x67,0x66,"ecp_smpl.c",0x3cb);
          goto LAB_000a35d0;
        }
        if (bVar6 == 6) {
          if (((int)puVar4[1] < 1) || ((*(uint *)*puVar4 & 1) == 0)) {
            bVar6 = 0;
          }
          else {
            bVar6 = 1;
          }
          if (bVar6 != (bVar1 & 1)) {
            FUN_00020326(0x10,0x67,0x66,"ecp_smpl.c",0x3d2);
            goto LAB_000a35d0;
          }
        }
        iVar5 = FUN_0008ec3a(param_1,param_2,uVar2,puVar4,param_5);
      }
      if (iVar5 != 0) {
        iVar5 = FUN_0008f202(param_1,param_2,param_5);
        if (iVar5 == 0) {
          FUN_00020326(0x10,0x67,0x6b,"ecp_smpl.c",0x3dc);
        }
        else {
          local_10 = 1;
        }
      }
    }
    else {
      FUN_00020326(0x10,0x67,0x66,"ecp_smpl.c",0x3be);
    }
  }
LAB_000a35d0:
  FUN_0005f82e(param_5);
  if (local_c != 0) {
    FUN_0005f798(local_c);
  }
  return local_10;
}
