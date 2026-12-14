// 功能：实现 rtw_wep_encrypt：转换、编码或序列化数据；调用 _rtw_memcpy、FUN_00014ec8、FUN_00014d88、FUN_00014dce，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_wep_encrypt
// 地址：0x152bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_wep_encrypt(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_144 [3];
  undefined1 auStack_141 [13];
  undefined1 auStack_134 [264];
  undefined4 local_2c [2];

  if ((*(int *)(param_2 + 0xd8) != 0) && ((*(byte *)(param_2 + 0x21) & 0xfb) == 1)) {
    iVar7 = *(int *)(param_1 + *(int *)(param_1 + 0x1758) * 4 + 0x181c);
    if (*(char *)(param_2 + 0x20) != '\0') {
      iVar3 = *(int *)(param_2 + 0xd8) + 0x30;
      uVar6 = 0;
      do {
        _rtw_memcpy(auStack_144,(uint)*(ushort *)(param_2 + 0x14) + iVar3,3);
        _rtw_memcpy(auStack_141,param_1 + *(int *)(param_1 + 0x1758) * 0x20 + 0x175c,iVar7);
        iVar2 = (uint)*(byte *)(param_2 + 0x23) + (uint)*(ushort *)(param_2 + 0x14);
        iVar5 = iVar3 + iVar2;
        uVar6 = uVar6 + 1;
        if (uVar6 == *(byte *)(param_2 + 0x20)) {
          iVar2 = (*(int *)(param_2 + 0x1c) - iVar2) - (uint)*(byte *)(param_2 + 0x24);
          local_2c[0] = FUN_00014ec8(iVar5,iVar2);
          FUN_00014d88(auStack_134,auStack_144,iVar7 + 3);
          FUN_00014dce(auStack_134,iVar5,iVar5,iVar2);
          FUN_00014dce(auStack_134,iVar5 + iVar2,local_2c,4);
        }
        else {
          iVar2 = (*(int *)(param_1 + 0x10f4) - iVar2) - (uint)*(byte *)(param_2 + 0x24);
          local_2c[0] = FUN_00014ec8(iVar5,iVar2);
          FUN_00014d88(auStack_134,auStack_144,iVar7 + 3);
          FUN_00014dce(auStack_134,iVar5,iVar5,iVar2);
          FUN_00014dce(auStack_134,iVar5 + iVar2,local_2c,4);
          uVar4 = iVar3 + *(int *)(param_1 + 0x10f4);
          iVar3 = ((uint)((uVar4 & 3) != 0) + (uVar4 >> 2)) * 4;
        }
      } while ((int)uVar6 < (int)(uint)*(byte *)(param_2 + 0x20));
    }
    if (((((*(uint *)(param_2 + 0x5c) & 0xffff00) == 0xffff00) && (*(char *)(param_2 + 0x5f) == -1))
        && (*(short *)(param_2 + 0x60) == -1)) && (*(char *)(param_2 + 0x62) == -1)) {
      uVar6 = *(uint *)(param_1 + 0x29f0);
      *(uint *)(param_1 + 0x29f0) = uVar6 + 1;
      *(uint *)(param_1 + 0x29f4) = *(int *)(param_1 + 0x29f4) + (uint)(0xfffffffe < uVar6);
    }
    else {
      if (*(byte *)(param_2 + 0x5d) == 0xff) {
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)(param_2 + 0x5d) & 1;
      }
      if (bVar1 == 0) {
        uVar6 = *(uint *)(param_1 + 0x2a00);
        *(uint *)(param_1 + 0x2a00) = uVar6 + 1;
        *(uint *)(param_1 + 0x2a04) = *(int *)(param_1 + 0x2a04) + (uint)(0xfffffffe < uVar6);
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x29f8);
        *(uint *)(param_1 + 0x29f8) = uVar6 + 1;
        *(uint *)(param_1 + 0x29fc) = *(int *)(param_1 + 0x29fc) + (uint)(0xfffffffe < uVar6);
      }
    }
  }
  return;
}
