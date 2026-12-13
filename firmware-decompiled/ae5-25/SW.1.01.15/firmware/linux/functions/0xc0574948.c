// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_Allocate 的调用。
// 名称：gckKERNEL_CreateProcessDB
// 地址：0xc0574948
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_CreateProcessDB(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *apuStack_24 [2];

  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  uVar5 = param_2 & 0xf;
  for (piVar3 = *(int **)(iVar1 + uVar5 * 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (param_2 == piVar3[2]) {
      iVar2 = -0xd;
      goto LAB_c0574982;
    }
  }
  puVar4 = *(undefined4 **)(iVar1 + 0x44);
  if (puVar4 == (undefined4 *)0x0) {
    apuStack_24[0] = puVar4;
    iVar2 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0x470,apuStack_24);
    if (iVar2 < 0) goto LAB_c0574b9a;
    gckOS_ZeroMemory(apuStack_24[0],0x470);
    puVar4 = apuStack_24[0];
    if (apuStack_24[0] == (undefined4 *)0xfffffc70) {
      return -1;
    }
    iVar2 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0xc);
    if (iVar2 == 0) {
      __mutex_init(puVar4[0xe4],"*(struct mutex **)&database->counterMutex",&DAT_c0849760);
    }
    else if (iVar2 < 0) goto LAB_c0574b9a;
  }
  else {
    *(undefined4 *)(iVar1 + 0x44) = *puVar4;
  }
  *puVar4 = *(undefined4 *)(*(int *)(param_1 + 0x30) + uVar5 * 4);
  *(undefined4 **)(*(int *)(param_1 + 0x30) + uVar5 * 4) = puVar4;
  puVar4[1] = uVar5;
  iVar2 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
  if (-1 < iVar2) {
    puVar4[2] = param_2;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x14] = 0;
    puVar4[0x15] = 0;
    puVar4[0x16] = 0;
    puVar4[0x17] = 0;
    puVar4[0x18] = 0;
    puVar4[0x19] = 0;
    puVar4[0x24] = 0;
    puVar4[0x25] = 0;
    puVar4[0x26] = 0;
    puVar4[0x27] = 0;
    puVar4[0x28] = 0;
    puVar4[0x29] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1d] = 0;
    puVar4[0x1e] = 0;
    puVar4[0x1f] = 0;
    puVar4[0x20] = 0;
    puVar4[0x21] = 0;
    puVar4[0x2c] = 0;
    puVar4[0x2d] = 0;
    puVar4[0x2e] = 0;
    puVar4[0x2f] = 0;
    puVar4[0x30] = 0;
    puVar4[0x31] = 0;
    mmioset(puVar4 + 0xea,0,0xc0);
    puVar4[0x34] = 0;
    puVar4[0x35] = 0;
    puVar4[0x36] = 0;
    puVar4[0x37] = 0;
    puVar4[0x38] = 0;
    puVar4[0x39] = 0;
    puVar4[0x3c] = 0;
    puVar4[0x3d] = 0;
    puVar4[0x3e] = 0;
    puVar4[0x3f] = 0;
    puVar4[0x40] = 0;
    puVar4[0x41] = 0;
    puVar4[0x44] = 0;
    puVar4[0x45] = 0;
    puVar4[0x46] = 0;
    puVar4[0x47] = 0;
    puVar4[0x48] = 0;
    puVar4[0x49] = 0;
    puVar4[0x4c] = 0;
    puVar4[0x4d] = 0;
    puVar4[0x4e] = 0;
    puVar4[0x4f] = 0;
    puVar4[0x50] = 0;
    puVar4[0x51] = 0;
    puVar4[0x54] = 0;
    puVar4[0x55] = 0;
    puVar4[0x56] = 0;
    puVar4[0x57] = 0;
    puVar4[0x58] = 0;
    puVar4[0x59] = 0;
    puVar4[0x5c] = 0;
    puVar4[0x5d] = 0;
    puVar4[0x5e] = 0;
    puVar4[0x5f] = 0;
    puVar4[0x60] = 0;
    puVar4[0x61] = 0;
    puVar4[100] = 0;
    puVar4[0x65] = 0;
    puVar4[0x66] = 0;
    puVar4[0x67] = 0;
    puVar4[0x68] = 0;
    puVar4[0x69] = 0;
    puVar4[0x6c] = 0;
    puVar4[0x6d] = 0;
    puVar4[0x6e] = 0;
    puVar4[0x6f] = 0;
    puVar4[0x70] = 0;
    puVar4[0x71] = 0;
    puVar4[0x74] = 0;
    puVar4[0x75] = 0;
    puVar4[0x76] = 0;
    puVar4[0x77] = 0;
    puVar4[0x78] = 0;
    puVar4[0x79] = 0;
    puVar4[0x7c] = 0;
    puVar4[0x7d] = 0;
    puVar4[0x7e] = 0;
    puVar4[0x7f] = 0;
    puVar4[0x80] = 0;
    puVar4[0x81] = 0;
    puVar4[0x84] = 0;
    puVar4[0x85] = 0;
    puVar4[0x86] = 0;
    puVar4[0x87] = 0;
    puVar4[0x88] = 0;
    puVar4[0x89] = 0;
    puVar4[0x8c] = 0;
    puVar4[0x8d] = 0;
    puVar4[0x8e] = 0;
    puVar4[0x8f] = 0;
    puVar4[0x90] = 0;
    puVar4[0x91] = 0;
    puVar4[0x94] = 0;
    puVar4[0x95] = 0;
    puVar4[0x96] = 0;
    puVar4[0x97] = 0;
    puVar4[0x98] = 0;
    puVar4[0x99] = 0;
    puVar4[0x9c] = 0;
    puVar4[0x9d] = 0;
    puVar4[0x9e] = 0;
    puVar4[0x9f] = 0;
    puVar4[0xa0] = 0;
    puVar4[0xa1] = 0;
    puVar4[0xa4] = 0;
    puVar4[0xa5] = 0;
    puVar4[0xa6] = 0;
    puVar4[0xa7] = 0;
    puVar4[0xa8] = 0;
    puVar4[0xa9] = 0;
    puVar4[0xac] = 0;
    puVar4[0xad] = 0;
    puVar4[0xae] = 0;
    puVar4[0xaf] = 0;
    puVar4[0xb0] = 0;
    puVar4[0xb1] = 0;
    puVar4[0xb4] = 0;
    puVar4[0xb5] = 0;
    puVar4[0xb6] = 0;
    puVar4[0xb7] = 0;
    puVar4[0xb8] = 0;
    puVar4[0xb9] = 0;
    puVar4[0xbc] = 0;
    puVar4[0xbd] = 0;
    puVar4[0xbe] = 0;
    puVar4[0xbf] = 0;
    puVar4[0xc0] = 0;
    puVar4[0xc1] = 0;
    puVar4[0xc4] = 0;
    puVar4[0xc5] = 0;
    puVar4[0xc6] = 0;
    puVar4[199] = 0;
    puVar4[200] = 0;
    puVar4[0xc9] = 0;
    puVar4[0xcc] = 0;
    puVar4[0xcd] = 0;
    puVar4[0xce] = 0;
    puVar4[0xcf] = 0;
    puVar4[0xd0] = 0;
    puVar4[0xd1] = 0;
    puVar4[0xd4] = 0;
    puVar4[0xd5] = 0;
    puVar4[0xd6] = 0;
    puVar4[0xd7] = 0;
    puVar4[0xd8] = 0;
    puVar4[0xd9] = 0;
    puVar4[0xdc] = 0;
    puVar4[0xdd] = 0;
    puVar4[0xde] = 0;
    puVar4[0xdf] = 0;
    puVar4[0xe0] = 0;
    puVar4[0xe1] = 0;
    iVar1 = gckKERNEL_CreateIntegerDatabase(param_1,puVar4 + 0x11a);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (puVar4 == (undefined4 *)0xfffffb94) {
      return -1;
    }
    iVar1 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0xc);
    if (iVar1 == 0) {
      __mutex_init(puVar4[0x11b],"*(struct mutex **)&database->handleDatabaseMutex",&DAT_c0849760);
    }
    else if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    return 0;
  }
LAB_c0574b9a:
  iVar1 = *(int *)(param_1 + 0x30);
LAB_c0574982:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar1 + 0x40));
  return iVar2;
}
