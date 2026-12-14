// 功能：读取 loop 设备当前状态并填充 loop_config：backing 文件属性、offset/sizelimit、flags、块大小、加密类型；仅特权用户返回密钥。
// 名称：loop_get_status
// 地址：0xc0591598
// 组件：Linux
// 反编译器：Ghidra 12.2

int loop_get_status(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_54;

  if (param_1[0x3b] == 1) {
    iVar1 = vfs_getattr(param_1[0x36] + 8,&uStack_70);
    if (iVar1 == 0) {
      __memzero(param_2,0xe8);
      uVar7 = *param_1;
      param_2[1] = 0;
      param_2[10] = uVar7;
      uVar7 = (uStack_68 & 0xfff00) << 0xc | (uStack_68 >> 0x14) << 8 | uStack_68 & 0xff;
      *param_2 = uVar7;
      param_2[2] = uStack_70;
      param_2[3] = uStack_6c;
      if (param_1[0x37] != 0) {
        uVar7 = (uStack_54 & 0xfff00) << 0xc | (uStack_54 >> 0x14) << 8 | uStack_54 & 0xff;
      }
      param_2[4] = uVar7;
      param_2[5] = 0;
      uVar7 = param_1[3];
      param_2[6] = param_1[2];
      param_2[7] = uVar7;
      uVar7 = param_1[5];
      param_2[8] = param_1[4];
      param_2[9] = uVar7;
      param_2[0xd] = param_1[6];
      puVar5 = param_1 + 8;
      puVar8 = param_2 + 0xe;
      do {
        puVar6 = puVar5 + 4;
        uVar7 = puVar5[1];
        uVar3 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar8 = *puVar5;
        puVar8[1] = uVar7;
        puVar8[2] = uVar3;
        puVar8[3] = uVar4;
        puVar5 = puVar6;
        puVar8 = puVar8 + 4;
      } while (puVar6 != param_1 + 0x18);
      puVar5 = param_2 + 0x1e;
      do {
        puVar8 = puVar6 + 4;
        uVar7 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        *puVar5 = *puVar6;
        puVar5[1] = uVar7;
        puVar5[2] = uVar3;
        puVar5[3] = uVar4;
        puVar6 = puVar8;
        puVar5 = puVar5 + 4;
      } while (puVar8 != param_1 + 0x28);
      uVar7 = 0;
      if ((uint *)param_1[0x31] != (uint *)0x0) {
        uVar7 = *(uint *)param_1[0x31];
      }
      param_2[0xb] = uVar7;
      if ((param_1[0x30] != 0) && (iVar2 = capable(0x15), iVar2 != 0)) {
        param_2[0xc] = param_1[0x30];
        mmiocpy(param_2 + 0x2e,param_1 + 0x28,param_1[0x30]);
      }
    }
  }
  else {
    iVar1 = -6;
  }
  return iVar1;
}
