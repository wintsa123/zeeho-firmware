// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000135ec、FUN_000127a8、FUN_00012684、FUN_0001282a，使用字符串 "impossible"，并访问全局量 LAB_000129b0，根据条件分支处理。
// 名称：FUN_00012920
// 地址：0x12920
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00012920(int param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,char *param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  char *local_28;
  char *local_24 [2];

  memset(param_4,0,0x200);
  uVar1 = FUN_000135ec(*(undefined4 *)(param_1 + 0xc));
  local_28 = param_5;
  *param_3 = uVar1;
  *param_2 = uVar1;
  do {
    pbVar2 = (byte *)FUN_000127a8(local_28,&local_28);
    if (pbVar2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00012684("impossible");
    }
    if ((pbVar2 != (byte *)0x1) || (*local_28 != '.')) {
      local_24[0] = local_28 + (int)pbVar2;
      iVar3 = FUN_000127a8(local_24[0],local_24);
      if (iVar3 == 0) {
        pbVar5 = (byte *)(local_28 + -1);
        break;
      }
      iVar3 = FUN_0001282a(param_1,*param_2,param_3,local_28,pbVar2);
      uVar1 = *param_2;
      if (iVar3 != 0) goto LAB_000129b0;
      FUN_000135f4(param_1,uVar1);
      *param_2 = *param_3;
    }
    local_28 = local_28 + (int)pbVar2;
  } while( true );
LAB_00012980:
  uVar7 = (uint)pbVar5[1];
  if (uVar7 < 0x3d) {
    if (uVar7 < 0x22) {
      bVar9 = 0x1d < uVar7 - 1;
      bVar8 = uVar7 - 1 == 0x1e;
LAB_00012992:
      if (!bVar9 || bVar8) {
LAB_000129c4:
        FUN_000135f4(param_1,*param_2);
        return -2;
      }
    }
    else if ((1 << (uVar7 - 0x22 & 0xff) & 0x5002101U) != 0) goto LAB_000129c4;
  }
  else {
    if (uVar7 == 0x5c) goto LAB_000129c4;
    if (uVar7 < 0x5d) {
      bVar9 = uVar7 != 0x3e;
      bVar8 = uVar7 == 0x3f;
      goto LAB_00012992;
    }
    if (uVar7 == 0x7c) goto LAB_000129c4;
  }
  pbVar6 = pbVar5 + (2 - (int)local_28);
  pbVar5 = pbVar5 + 1;
  if (pbVar2 <= pbVar6) {
    iVar3 = FUN_00014820(param_4,local_28,0x100,pbVar2);
    if (iVar3 == 0) {
      iVar4 = FUN_0001282a(param_1,*param_2,param_3,local_28,pbVar2);
      if ((iVar4 != 0) && (iVar4 != -2)) {
        FUN_000135f4(param_1,*param_2);
        iVar3 = iVar4;
      }
    }
    else {
      uVar1 = *param_2;
LAB_000129b0:
      FUN_000135f4(param_1,uVar1);
    }
    return iVar3;
  }
  goto LAB_00012980;
}
