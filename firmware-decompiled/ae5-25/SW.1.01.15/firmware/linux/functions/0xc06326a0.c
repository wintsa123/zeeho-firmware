// 功能：功能未能确认；可见函数指针操作。
// 名称：validate_linkmsg
// 地址：0xc06326a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int validate_linkmsg(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int iVar5;

  if ((param_1 == 0) ||
     (((*(ushort **)(param_2 + 4) == (ushort *)0x0 ||
       ((int)(uint)*(byte *)(param_1 + 0x17f) <= (int)(**(ushort **)(param_2 + 4) - 4))) &&
      ((*(ushort **)(param_2 + 8) == (ushort *)0x0 ||
       ((int)(uint)*(byte *)(param_1 + 0x17f) <= (int)(**(ushort **)(param_2 + 8) - 4))))))) {
    puVar4 = *(ushort **)(param_2 + 0x68);
    if ((puVar4 != (ushort *)0x0) && (iVar5 = *puVar4 - 4, 3 < iVar5)) {
      puVar4 = puVar4 + 2;
      do {
        uVar2 = (uint)*puVar4;
        if ((uVar2 < 4) || (iVar5 < (int)uVar2)) break;
        puVar3 = DAT_c082ef7c;
        if ((undefined4 **)DAT_c082ef7c == &DAT_c082ef7c) {
          return -0x61;
        }
        while ((puVar4[1] & 0xffff3fff) != puVar3[2]) {
          puVar3 = (undefined4 *)*puVar3;
          if ((undefined4 **)puVar3 == &DAT_c082ef7c) {
            return -0x61;
          }
        }
        if (puVar3 == (undefined4 *)0x0) {
          return -0x61;
        }
        if (puVar3[6] == 0) {
          return -0x5f;
        }
        if ((code *)puVar3[5] != (code *)0x0) {
          iVar1 = (*(code *)puVar3[5])(param_1,puVar4);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = (uint)*puVar4;
        }
        uVar2 = uVar2 + 3 & 0xfffffffc;
        iVar5 = iVar5 - uVar2;
        puVar4 = (ushort *)((int)puVar4 + uVar2);
      } while (3 < iVar5);
    }
    iVar5 = 0;
  }
  else {
    iVar5 = -0x16;
  }
  return iVar5;
}
