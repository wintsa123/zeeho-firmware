// 功能：从 flow_keys 计算流哈希：若全局 siphash 密钥未初始化则用 get_random_bytes 生成，对规范化键做 siphash 并返回 32 位哈希。
// 名称：flow_hash_from_keys
// 地址：0xc06233d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int flow_hash_from_keys(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *__s1;
  ushort uVar9;
  ushort uVar10;
  undefined1 auStack_1c [8];

  iVar2 = __do_once_start(0xc084bf80,auStack_1c);
  if (iVar2 != 0) {
    get_random_bytes(&DAT_c0800e20,0x10);
    __do_once_done(0xc084bf80,&DAT_c082ebbc,auStack_1c);
  }
  sVar1 = *(short *)(param_1 + 2);
  if (sVar1 == 2) {
    iVar7 = *(int *)(param_1 + 0x1c);
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 - iVar7 < 0) {
      uVar10 = *(ushort *)(param_1 + 0x1a);
      uVar9 = *(ushort *)(param_1 + 0x18);
LAB_c062349e:
      *(int *)(param_1 + 0x1c) = iVar2;
      *(int *)(param_1 + 0x20) = iVar7;
      *(ushort *)(param_1 + 0x18) = uVar10;
      *(ushort *)(param_1 + 0x1a) = uVar9;
    }
    else if (iVar2 == iVar7) {
      uVar10 = *(ushort *)(param_1 + 0x1a);
      uVar9 = *(ushort *)(param_1 + 0x18);
      if (uVar10 < uVar9) goto LAB_c062349e;
    }
LAB_c062346e:
    uVar8 = (uint)(ushort)(sVar1 - 2);
  }
  else {
    if (sVar1 == 3) {
      __s1 = (undefined4 *)(param_1 + 0x2c);
      iVar2 = memcmp(__s1,(undefined4 *)(param_1 + 0x1c),0x10);
      if (iVar2 < 0) {
        uVar10 = *(ushort *)(param_1 + 0x1a);
        uVar9 = *(ushort *)(param_1 + 0x18);
LAB_c0623452:
        puVar3 = (undefined4 *)(param_1 + 0x1c);
        puVar6 = __s1;
        do {
          uVar5 = *puVar3;
          puVar4 = puVar3 + 1;
          *puVar3 = *puVar6;
          *puVar6 = uVar5;
          puVar3 = puVar4;
          puVar6 = puVar6 + 1;
        } while (__s1 != puVar4);
        *(ushort *)(param_1 + 0x18) = uVar10;
        *(ushort *)(param_1 + 0x1a) = uVar9;
      }
      else if (iVar2 == 0) {
        uVar10 = *(ushort *)(param_1 + 0x1a);
        uVar9 = *(ushort *)(param_1 + 0x18);
        if (uVar10 < uVar9) goto LAB_c0623452;
      }
      goto LAB_c062346e;
    }
    uVar8 = (uint)(ushort)(sVar1 - 2);
    if (4 < uVar8) {
      uVar5 = 0x14;
      goto LAB_c0623434;
    }
  }
  uVar5 = *(undefined4 *)(&DAT_c06f7e44 + uVar8 * 4);
LAB_c0623434:
  iVar2 = __siphash_aligned(param_1 + 8,uVar5,&DAT_c0800e20);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  return iVar2;
}
