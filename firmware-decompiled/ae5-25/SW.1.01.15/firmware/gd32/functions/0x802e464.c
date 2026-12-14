// 功能：CAN 接收缓存回调。比较数据并按内容变化或描述符标志复制，维护接收计时。计数从 4 递增时按描述符选择回调，接收索引 1 至 3 分别指向 0x8039384、0x80393b4、0x80393d8。
// 名称：FUN_0802e464
// 地址：0x802e464
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802e464(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char local_19;

  iVar3 = FUN_0802edf0();
  if (iVar3 != 1) {
    return;
  }
  iVar3 = FUN_0802edfc(param_1,0,&local_19);
  if (local_19 != '\x01') {
    return;
  }
  iVar4 = FUN_0802ee4c(param_1,0);
  iVar6 = _DAT_20000214 + param_1 * 0xc;
  bVar1 = *(byte *)(iVar6 + 8);
  if (((bVar1 < 6) && (*(byte *)(iVar6 + 8) = bVar1 + 1, bVar1 == 4)) &&
     (iVar6 = *(int *)(iVar3 + 0x2c), iVar6 != -1)) {
    if (*(code **)(&DAT_080571dc + iVar6 * 4) == (code *)0x0) {
      if (*(int *)(&DAT_08057200 + iVar6 * 4) == 0) goto LAB_0802e4dc;
      iVar6 = *(int *)(iVar3 + 0x2c);
      pcVar5 = *(code **)(&DAT_08057200 + iVar6 * 4);
    }
    else {
      (**(code **)(&DAT_080571dc + iVar6 * 4))();
      iVar6 = *(int *)(iVar3 + 0x2c);
      pcVar5 = *(code **)(&DAT_08057200 + iVar6 * 4);
      if (pcVar5 == (code *)0x0) goto LAB_0802e4dc;
    }
    if ((&DAT_20006bf0)[iVar6] == '\x01') {
      (*pcVar5)();
    }
  }
LAB_0802e4dc:
  uVar7 = *(undefined4 *)(iVar4 + 0x14);
  uVar8 = *param_2;
  uVar2 = *(undefined2 *)(param_2 + 1);
  iVar6 = FUN_080202b2(uVar7,uVar8,uVar2);
  if ((iVar6 != 0) || (*(char *)(iVar3 + 1) == '\x02')) {
    FUN_0802028c(uVar7,uVar8,uVar2);
    *(undefined1 *)(iVar4 + 0x11) = 1;
  }
  FUN_0802ea78(iVar3,iVar4);
  return;
}
