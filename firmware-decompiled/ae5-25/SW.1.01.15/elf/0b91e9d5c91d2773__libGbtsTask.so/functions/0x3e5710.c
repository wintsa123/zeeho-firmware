// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e5710
// 地址：0x3e5710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e5710(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  thunk_EXT_FUN_b4031006(param_1);
  uVar5 = 0;
  uVar4 = 0;
  do {
    iVar3 = *(int *)(&DAT_2ba00001 + uVar4 * 8);
    if ((iVar3 == 0) || (uVar4 == param_3)) goto LAB_003e57d0;
    cVar1 = *(char *)(uVar4 * 8 + 0x2ba00005);
    if (cVar1 == '\0') {
LAB_003e578a:
      if (*(int *)(iVar3 + 8) != 0) {
LAB_003e576c:
        uVar5 = uVar5 + 1 & 0xff;
      }
    }
    else if (cVar1 == '\x01') {
      cVar1 = *(char *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x38) + 0x8e);
      if ((cVar1 == 'J') || (cVar1 == 'K')) goto LAB_003e576c;
    }
    else {
      if (cVar1 == '\x02') goto LAB_003e578a;
      if ((cVar1 == '\x03') && (*(char *)(iVar3 + 0x85) == '\x0e')) {
        iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x110) + 0x30);
        uVar2 = thunk_EXT_FUN_b4031008
                          (((uint)*(ushort *)(iVar3 + 0x16) + (uint)*(ushort *)(iVar3 + 0x18) + 0x96
                           ) * 0x10 + 0x13870000,0x13880000);
        if (uVar2 < 4) {
          uVar2 = 4;
        }
        *(short *)(uVar5 * 6 + param_1 + 6) = (short)((uVar2 & 0x3ffff) >> 2);
        uVar5 = uVar5 + 1 & 0xff;
      }
    }
LAB_003e57d0:
    do {
      uVar4 = uVar4 + 1 & 0xff;
      if (0x16 < uVar4) {
        return;
      }
      if (0x16 < uVar5) {
        (*_DAT_08a40000)(0,0x117);
        thunk_EXT_FUN_b4031008();
      }
    } while (0x16 < uVar4);
  } while( true );
}
