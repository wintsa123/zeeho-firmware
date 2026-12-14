// 功能：实现 cfg_mumimo_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s <=== "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg_mumimo_88xx
// 地址：0xc6162
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_mumimo_88xx(int param_1,int *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint local_40 [7];

  if (*param_2 == 1) {
    iVar11 = *(int *)(param_1 + 0x128);
    uVar2 = (**(code **)(iVar11 + 200))(param_1,0x14c0);
    (**(code **)(iVar11 + 0xcc))(param_1,0x14c0,uVar2 & 0x40 | 3);
    uVar2 = (**(code **)(iVar11 + 200))(param_1,0x14c1);
    (**(code **)(iVar11 + 0xcc))(param_1,0x14c1,uVar2 & 0xf8);
    (**(code **)(iVar11 + 0xdc))(param_1,0x14c4,param_2[4]);
    (**(code **)(iVar11 + 0xdc))(param_1,0x14c8,param_2[6]);
    (**(code **)(iVar11 + 0xdc))(param_1,0x14cc,param_2[7]);
    (**(code **)(iVar11 + 0xcc))(param_1,0x14c1,uVar2 & 0xf8 | 1);
    (**(code **)(iVar11 + 0xdc))(param_1,0x14c4,param_2[5]);
    (**(code **)(iVar11 + 0xdc))(param_1,0x14c8,param_2[8]);
    (**(code **)(iVar11 + 0xdc))(param_1,0x14cc,param_2[9]);
  }
  else {
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    local_40[4] = 0;
    local_40[5] = 0;
    iVar11 = *(int *)(param_1 + 0x128);
    if ((char)param_2[3] == '\0') {
      pcVar9 = *(code **)(iVar11 + 0xcc);
      uVar2 = (**(code **)(iVar11 + 200))(param_1,0x14c0);
      (*pcVar9)(param_1,0x14c0,uVar2 & 0x7f);
    }
    else {
      uVar1 = *(ushort *)((int)param_2 + 10);
      uVar2 = 2;
      uVar3 = 1;
      uVar6 = 0;
      do {
        uVar8 = uVar6 & 0xff;
        if (uVar8 < 5) {
          uVar8 = uVar8 + 1 & 0xff;
          iVar10 = 0;
        }
        else if (uVar8 < 9) {
          uVar8 = uVar8 - 3 & 0xff;
          iVar10 = 1;
        }
        else if (uVar8 < 0xc) {
          uVar8 = uVar8 - 6 & 0xff;
          iVar10 = 2;
        }
        else {
          if (uVar8 < 0xe) {
            uVar8 = uVar8 - 8;
            iVar10 = 3;
          }
          else {
            uVar8 = uVar8 - 9;
            iVar10 = 4;
          }
          uVar8 = uVar8 & 0xff;
        }
        if ((uVar1 >> (uVar6 & 0xff) & 1) == 0) {
          uVar12 = 1 << (uVar3 & 0xff);
          local_40[iVar10] = local_40[iVar10] & ~uVar12;
          local_40[uVar8] = local_40[uVar8] & ~uVar12;
          uVar12 = 1 << (uVar2 & 0xff);
          local_40[iVar10] = local_40[iVar10] & ~uVar12;
          local_40[uVar8] = local_40[uVar8] & ~uVar12;
        }
        else {
          uVar12 = 1 << (uVar3 & 0xff);
          local_40[iVar10] = local_40[iVar10] | uVar12;
          local_40[uVar8] = local_40[uVar8] | uVar12;
          uVar12 = 1 << (uVar2 & 0xff);
          local_40[iVar10] = local_40[iVar10] | uVar12;
          local_40[uVar8] = local_40[uVar8] | uVar12;
        }
        uVar6 = uVar6 + 1;
        uVar3 = uVar3 + 2;
        uVar2 = uVar2 + 2;
      } while (uVar6 != 0xf);
      uVar2 = (**(code **)(iVar11 + 200))(param_1,0x14c1);
      uVar3 = 0;
      do {
        (**(code **)(iVar11 + 0xcc))(param_1,0x14c1,uVar2 & 0xf8 | uVar3 & 0xff);
        (**(code **)(iVar11 + 0xdc))(param_1,0x14c4,local_40[uVar3]);
        uVar3 = uVar3 + 1;
      } while (uVar3 != 6);
      bVar7 = 0;
      piVar4 = param_2 + 1;
      do {
        piVar5 = (int *)((int)piVar4 + 1);
        if ((char)*piVar4 == '\x01') {
          bVar7 = (byte)(1 << ((uint)((-4 - (int)param_2) + (int)piVar4) & 0xff)) | bVar7;
        }
        piVar4 = piVar5;
      } while ((int *)((int)param_2 + 10) != piVar5);
      (**(code **)(iVar11 + 0xcc))(param_1,0x14c0,bVar7 | 0x80);
    }
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_mumimo_88xx");
  return 0;
}
