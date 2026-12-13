// 功能：功能未能确认；可见对 big_endian_store_16、memcpy 的调用。
// 名称：blueware_create_event
// 地址：0x55dc0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 blueware_create_event(int param_1,undefined2 *param_2,uint param_3,undefined4 param_4)

{
  void *__dest;
  int iVar1;
  byte *__src;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  char *pcVar8;
  uint uVar9;
  uint auStack_8 [2];

  puVar6 = auStack_8;
  pcVar8 = *(char **)(param_2 + 2);
  auStack_8[0] = param_3;
  auStack_8[1] = param_4;
  big_endian_store_16(param_1,0,*param_2);
  cVar3 = *pcVar8;
  if (cVar3 == '\0') {
    cVar3 = '\x01';
  }
  else {
    iVar4 = 3;
    do {
      iVar5 = iVar4;
      puVar7 = puVar6;
      switch(cVar3) {
      case '1':
      case '2':
      case 'H':
        puVar7 = puVar6 + 1;
        uVar9 = *puVar6;
        *(char *)(param_1 + iVar4) = (char)uVar9;
        if ((*pcVar8 == '2') || (*pcVar8 == 'H')) {
          *(char *)(param_1 + iVar4 + 1) = (char)(uVar9 >> 8);
          cVar3 = pcVar8[1];
          iVar5 = iVar4 + 2;
          goto joined_r0x00055e88;
        }
        iVar5 = iVar4 + 1;
        break;
      case '3':
      case '4':
        puVar7 = puVar6 + 1;
        uVar9 = *puVar6;
        iVar5 = iVar4 + 3;
        *(char *)(param_1 + iVar4) = (char)uVar9;
        *(char *)(param_1 + iVar4 + 1) = (char)(uVar9 >> 8);
        *(char *)(param_1 + iVar4 + 2) = (char)(uVar9 >> 0x10);
        if (*pcVar8 == '4') {
          uVar9 = uVar9 >> 0x18;
          iVar4 = iVar4 + 4;
        }
        if (*pcVar8 == '4') {
          *(char *)(param_1 + iVar5) = (char)uVar9;
          iVar5 = iVar4;
        }
        break;
      case 'B':
        puVar2 = (undefined1 *)*puVar6;
        iVar1 = param_1 + iVar4;
        *(undefined1 *)(param_1 + iVar4) = puVar2[5];
        iVar5 = iVar4 + 6;
        *(undefined1 *)(iVar1 + 1) = puVar2[4];
        *(undefined1 *)(iVar1 + 2) = puVar2[3];
        *(undefined1 *)(iVar1 + 3) = puVar2[2];
        *(undefined1 *)(iVar1 + 4) = puVar2[1];
        *(undefined1 *)(param_1 + iVar4 + 5) = *puVar2;
        cVar3 = pcVar8[1];
joined_r0x00055e88:
        puVar6 = puVar6 + 1;
        iVar4 = iVar5;
        goto joined_r0x00055e88;
      case 'G':
        __dest = (void *)(param_1 + iVar4 + 1);
        __src = (byte *)*puVar6 + 1;
        uVar9 = (uint)*(byte *)*puVar6;
        if (0x3e < uVar9) {
          uVar9 = 0x3f;
        }
        goto LAB_00055ea6;
      case 'L':
        __dest = (void *)(param_1 + iVar4 + 1);
        __src = (byte *)*puVar6 + 1;
        uVar9 = (uint)*(byte *)*puVar6;
        if (0xda < uVar9) {
          uVar9 = 0xdb;
        }
LAB_00055ea6:
        *(char *)(param_1 + iVar4) = (char)uVar9;
        memcpy(__dest,__src,uVar9);
        cVar3 = pcVar8[1];
        puVar6 = puVar6 + 1;
        iVar4 = uVar9 + iVar4 + 1;
        goto joined_r0x00055e88;
      }
      cVar3 = pcVar8[1];
      puVar6 = puVar7;
      iVar4 = iVar5;
joined_r0x00055e88:
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    cVar3 = (char)iVar4 + -2;
  }
  *(char *)(param_1 + 2) = cVar3;
  return 1;
}
