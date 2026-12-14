// 功能：分配并初始化 L2CAP 信道记录：保存回调、地址、PSM、本地/远端 MTU 和参数，并在低 CID 范围查找未占用本地 CID。
// 名称：FUN_0005e324
// 地址：0x5e324
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void * FUN_0005e324(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
                   undefined4 param_5)

{
  undefined2 uVar1;
  void *__s;
  int iVar2;
  short sVar3;
  ushort uVar4;
  undefined1 auStack_2c [16];

  __s = (void *)btMalloc(0x9c);
  if (__s == (void *)0x0) {
    return (void *)0x0;
  }
  memset(__s,0,0x9c);
  *(undefined4 *)((int)__s + 0xc) = param_1;
  *(undefined4 *)((int)__s + 4) = 0;
  *(undefined4 *)((int)__s + 0x1c) = *param_2;
  uVar1 = *(undefined2 *)(param_2 + 1);
  *(undefined2 *)((int)__s + 0x34) = param_3;
  *(undefined2 *)((int)__s + 0x2e) = param_4;
  *(undefined2 *)((int)__s + 0x20) = uVar1;
  *(undefined2 *)((int)__s + 0x30) = param_4;
  *(undefined4 *)((int)__s + 0x24) = 0xff;
  *(undefined4 *)((int)__s + 0x38) = param_5;
  do {
    if (DAT_000d7658 == -1) {
      uVar4 = 0x40;
      DAT_000d7658 = 0x40;
    }
    else {
      sVar3 = DAT_000d7658 + 1;
      uVar4 = DAT_000d7658 + 1;
      DAT_000d7658 = sVar3;
      if (uVar4 < 0x40) {
LAB_0005e3b6:
        *(short *)((int)__s + 8) = DAT_000d7658;
        *(undefined8 *)((int)__s + 0x14) = 2;
        *(undefined4 *)((int)__s + 0x28) = 0;
        return __s;
      }
    }
    linked_list_iterator_init(auStack_2c,&DAT_0015a2e4);
    do {
      iVar2 = linked_list_iterator_has_next(auStack_2c);
      if (iVar2 == 0) goto LAB_0005e3b6;
      iVar2 = linked_list_iterator_next(auStack_2c);
    } while (*(ushort *)(iVar2 + 8) != uVar4);
  } while( true );
}
