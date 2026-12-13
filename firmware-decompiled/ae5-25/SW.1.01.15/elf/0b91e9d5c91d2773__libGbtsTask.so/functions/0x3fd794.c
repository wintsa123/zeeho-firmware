// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fd794
// 地址：0x3fd794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fd794(char *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if ((DAT_b57c0003 != '\x03') || (DAT_b9a0001d == '\0')) {
    iVar1 = (*_DAT_ab880001)(0x4e10001,1);
    if ((iVar1 == 1) &&
       (puVar2 = (undefined2 *)(*_DAT_9b980001)(&DAT_17740001,0), puVar2 != (undefined2 *)0x0)) {
      *puVar2 = 1;
      *(undefined1 *)(puVar2 + 1) = 1;
      *(undefined1 *)((int)puVar2 + 3) = 4;
      puVar2[2] = 0;
      puVar2[3] = 5;
      *(undefined4 *)(puVar2 + 4) = 0;
      (*_DAT_02fb0001)(puVar2,&DAT_9b980001);
      (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x800000);
      return;
    }
    return;
  }
  if (param_1[8] != '\f') {
    thunk_EXT_FUN_b4031000(param_1);
    return;
  }
  if ((((DAT_11900001 == '\x01') && (*param_1 == -0x80)) ||
      (iVar1 = (*_DAT_ab880001)(0x410,1), iVar1 == 1)) &&
     (puVar2 = (undefined2 *)(*_DAT_9b980001)(&DAT_17740001,0), puVar2 != (undefined2 *)0x0)) {
    *puVar2 = 0x410;
    *(undefined1 *)(puVar2 + 1) = 1;
    *(undefined1 *)((int)puVar2 + 3) = 0x14;
    *(char *)(puVar2 + 2) = *param_1;
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(puVar2 + 6) = uVar5;
    *(undefined4 *)(puVar2 + 8) = uVar6;
    *(undefined4 *)(puVar2 + 10) = uVar7;
    (*_DAT_02fb0001)(puVar2,&DAT_9b980001);
    (*_DAT_056c0001)((uint)_DAT_02fb0001 & 0xff,0x800000);
  }
  uVar3 = (uint)(byte)param_1[9];
  if ((uVar3 < 0x32) && (*(code **)(&DAT_11900001 + uVar3 * 4) != (code *)0x0)) {
    (**(code **)(&DAT_11900001 + uVar3 * 4))();
    return;
  }
  if ((uVar3 - 0x32 < 0x14) && (pcVar4 = *(code **)(uVar3 * 4 + -0x4a1000c3), pcVar4 != (code *)0x0)
     ) {
    (*pcVar4)(param_1 + 4);
    return;
  }
  return;
}
