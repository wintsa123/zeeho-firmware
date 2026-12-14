// 功能：实现 av2InitInstanceData：初始化、分配或创建对象并建立所需关联；调用 CsrSchedTaskQueueGet、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av2InitInstanceData
// 地址：0x11aaec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void av2InitInstanceData(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;

  iVar2 = __stack_chk_guard;
  uVar3 = CsrSchedTaskQueueGet();
  *(undefined2 *)(param_1 + 0x14) = uVar3;
  cVar8 = '\0';
  *(undefined1 *)(param_1 + 0x10c) = 0x60;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x11) = 3;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  pcVar6 = (char *)(param_1 + 0xb3);
  do {
    cVar8 = cVar8 + '\x01';
    pcVar6[1] = cVar8;
    pcVar6[5] = '\0';
    pcVar6[9] = '\0';
    pcVar6 = pcVar6 + 1;
  } while (cVar8 != '\x04');
  iVar9 = 0;
  iVar7 = param_1;
  iVar12 = param_1;
  do {
    uVar1 = defGlobalBdAddr._4_4_;
    *(undefined4 *)(iVar12 + 0x110) = (undefined4)defGlobalBdAddr;
    *(undefined4 *)(iVar12 + 0x114) = uVar1;
    *(char *)(iVar7 + 0x2a) = (char)iVar9;
    iVar9 = iVar9 + 1;
    *(undefined1 *)(iVar7 + 0x25) = 0;
    *(undefined1 *)(iVar7 + 0x26) = 0;
    *(undefined1 *)(iVar7 + 0x29) = 0;
    *(undefined1 *)(iVar7 + 0x28) = 0;
    *(undefined1 *)(iVar7 + 0x24) = 0xff;
    *(undefined1 *)(iVar7 + 0x34) = 2;
    *(undefined2 *)(iVar7 + 0x3c) = 0x3fd;
    *(undefined1 *)(iVar7 + 0x2b) = 0xff;
    iVar7 = iVar7 + 0x30;
    iVar12 = iVar12 + 8;
  } while (iVar9 != 3);
  iVar7 = 0;
  puVar11 = (undefined4 *)(param_1 + 0xc0);
  puVar10 = (undefined4 *)(param_1 + 0x40);
  puVar4 = (undefined4 *)(param_1 + 0x70);
  puVar5 = (undefined4 *)(param_1 + 0xa0);
  do {
    iVar7 = iVar7 + 4;
    puVar11 = puVar11 + 1;
    *puVar11 = 0;
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    iVar12 = __stack_chk_guard;
  } while (iVar7 != 0x10);
  *(undefined1 *)(param_1 + 0xd4) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 0x129) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  if (iVar2 != iVar12) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
