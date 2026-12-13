// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f824e
// 地址：0x3f824e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003f824e(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 uVar6;
  undefined1 uVar7;
  int iVar8;

  *param_1 = param_1[0x1a];
  if (*(char *)(param_2 + 0x2f) == '\x01') {
    param_1[0x1b] = param_1[0x1b] + 1;
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)((int)param_1 + 0x37);
    *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)(param_1 + 0x1b);
    if (*(char *)(param_2 + 0x15) == '\x01') {
      *(undefined1 *)(param_1 + 9) = DAT_09010017;
    }
    if (*(char *)(param_2 + 0x2e) == '\0') {
      *(byte *)((int)param_1 + (DAT_09010016 == '\x01') + 0x12) = *(byte *)(param_1 + 10) & 0xf;
    }
  }
  if (DAT_cb58001f != '\0') {
    puVar2 = param_1 + 1;
    uVar3 = 0;
    cVar4 = DAT_cb58001f;
    do {
      if ((((((uint)*(byte *)((int)param_1 + 0x3d) & 1 << (uVar3 & 0xff)) == 0) ||
           (iVar8 = *(int *)(uVar3 * 0x28 + -0x34c80000), iVar8 == 0)) ||
          (bVar1 = *(byte *)(iVar8 + 0x2b6), -1 < (int)((uint)bVar1 << 0x1e))) || ((bVar1 & 1) == 0)
         ) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      *(undefined1 *)puVar2 = uVar7;
      puVar2 = (undefined2 *)((int)puVar2 + 1);
      uVar3 = uVar3 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  uVar3 = (uint)(ushort)param_1[0x1f];
  if ((ushort)param_1[0x18] < uVar3) {
    thunk_EXT_FUN_b403100a
              (*(undefined4 *)(param_1 + 0x14),param_1,(uint)(ushort)param_1[0x18],0,param_4);
    uVar3 = (uint)(ushort)param_1[0x1f] - (uint)(ushort)param_1[0x18];
    puVar2 = (undefined2 *)((uint)(ushort)param_1[0x18] + (int)param_1);
    uVar5 = *(undefined4 *)(param_1 + 0x16);
    uVar6 = extraout_r3;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    puVar2 = param_1;
    uVar6 = uVar5;
  }
  thunk_EXT_FUN_b403100a(uVar5,puVar2,uVar3,uVar6,param_4);
  return;
}
