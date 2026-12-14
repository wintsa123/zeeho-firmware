// 功能：处理ping_group_range sysctl：读写允许创建ping socket的GID范围（proc_dointvec_minmax）。
// 名称：ipv4_ping_group_range
// 地址：0xc0684f78
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_ping_group_range
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint *puVar2;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;

  puVar2 = *(uint **)(param_1 + 4);
  puStack_1c = &DAT_c0831614;
  uStack_3c = 0;
  uStack_20 = 0xc084dfe4;
  puStack_38 = &uStack_44;
  uStack_30 = (uint)*(ushort *)(param_1 + 0xc);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_34 = 8;
  do {
    do {
    } while ((int)(puVar2[-1] << 0x1f) < 0);
    uStack_44 = *puVar2;
    uStack_40 = puVar2[1];
  } while (puVar2[-1] != puVar2[-1]);
  if (uStack_44 == 0xffffffff) {
    uStack_44 = 0xfffe;
  }
  if (uStack_40 == 0xffffffff) {
    uStack_40 = 0xfffe;
  }
  iVar1 = proc_dointvec_minmax(&uStack_3c,param_2,param_3,param_4,param_5);
  if (param_2 != 0 && iVar1 == 0) {
    if (uStack_40 == 0xffffffff || uStack_44 == 0xffffffff) {
      iVar1 = -0x16;
    }
    else {
      if (uStack_40 < uStack_44) {
        uStack_44 = 1;
        uStack_40 = 0;
      }
      puVar2 = *(uint **)(param_1 + 4);
      puVar2[-1] = puVar2[-1] + 1;
      *puVar2 = uStack_44;
      puVar2[1] = uStack_40;
      puVar2[-1] = puVar2[-1] + 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}
