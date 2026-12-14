// 功能：为 tty buffer 申请可用空间：检查当前 buffer 剩余空间，不足时按 256 字节阶梯分配新 buffer（受 limit 限制，可复用空闲链表），返回可用字符数
// 名称：__tty_buffer_request_room
// 地址：0xc05580e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __tty_buffer_request_room(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  puVar4 = *(undefined4 **)(param_1 + 0x48);
  uVar6 = puVar4[5] & 1;
  if (uVar6 == 0) {
    uVar5 = puVar4[2] - puVar4[1];
  }
  else {
    uVar5 = puVar4[2] * 2 - puVar4[1];
    if (param_3 == 0) goto LAB_c05580fe;
  }
  if (param_2 <= uVar5) {
    return param_2;
  }
  uVar6 = 0;
LAB_c05580fe:
  uVar7 = param_2 + 0xff & 0xffffff00;
  if (((0x100 < uVar7) ||
      (puVar2 = (undefined4 *)llist_del_first(param_1 + 0x3c), puVar2 == (undefined4 *)0x0)) &&
     ((*(int *)(param_1 + 0x44) < *(int *)(param_1 + 0x40) ||
      (puVar2 = (undefined4 *)__kmalloc((uVar7 + 0xc) * 2,0x2080020), puVar2 == (undefined4 *)0x0)))
     ) {
    if (uVar6 == 0) {
      return uVar5;
    }
    return 0;
  }
  piVar3 = (int *)(param_1 + 0x40);
  puVar2[2] = uVar7;
  HintPreloadData(piVar3);
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + uVar7;
  puVar2[5] = param_3;
  *(undefined4 **)(param_1 + 0x48) = puVar2;
  puVar4[3] = puVar4[1];
  *puVar4 = puVar2;
  return param_2;
}
