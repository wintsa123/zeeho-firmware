// 功能：evdev 读接口：按事件大小从客户端环形缓冲取事件拷贝给用户，无数据时在等待队列上睡眠。
// 名称：evdev_read
// 地址：0xc05e8034
// 组件：Linux
// 反编译器：Ghidra 12.2

uint evdev_read(int param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [24];

  iVar5 = *(int *)(param_1 + 0x78);
  iVar3 = *(int *)(iVar5 + 0x10);
  if (param_3 - 1 < 0xf) {
    return 0xffffffea;
  }
  if (*(char *)(iVar3 + 0x1bc) != '\0') {
    cVar1 = *(char *)(iVar5 + 0x20);
    while (cVar1 == '\0') {
      if ((*(int *)(iVar5 + 8) == *(int *)(iVar5 + 4)) && (*(int *)(param_1 + 0x1c) << 0x14 < 0)) {
        return 0xfffffff5;
      }
      if (param_3 == 0) {
        return 0;
      }
      uVar2 = 0x10;
      while( true ) {
        uVar7 = uVar2 - 0x10;
        disableIRQinterrupts();
        iVar6 = *(int *)(iVar5 + 4);
        iVar4 = iVar5 + iVar6 * 0x10;
        if (*(int *)(iVar5 + 8) != iVar6) {
          *(int *)(iVar5 + 4) = iVar6 + 1;
          uStack_4c = *(undefined4 *)(iVar4 + 0xa8);
          uStack_48 = *(undefined4 *)(iVar4 + 0xac);
          uStack_44 = *(undefined4 *)(iVar4 + 0xb0);
          uStack_40 = *(undefined4 *)(iVar4 + 0xb4);
          *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 0xa4) - 1U & *(uint *)(iVar5 + 4);
        }
        enableIRQinterrupts();
        if (*(int *)(iVar5 + 8) == iVar6) break;
        iVar4 = input_event_to_user(param_2 + -0x10 + uVar2,&uStack_4c);
        if (iVar4 != 0) {
          return 0xfffffff2;
        }
        uVar7 = uVar2;
        if (param_3 < uVar2 + 0x10) break;
        uVar2 = uVar2 + 0x10;
      }
      if (uVar7 != 0) {
        return uVar7;
      }
      if ((-1 < *(int *)(param_1 + 0x1c) << 0x14) && (*(int *)(iVar5 + 8) == *(int *)(iVar5 + 4))) {
        if (*(char *)(iVar3 + 0x1bc) == '\0') {
          return 0xffffffed;
        }
        if (*(char *)(iVar5 + 0x20) != '\0') {
          return 0xffffffed;
        }
        init_wait_entry(auStack_3c,0);
        while (((uVar2 = prepare_to_wait_event(iVar3 + 0x28,auStack_3c,1),
                *(int *)(iVar5 + 8) == *(int *)(iVar5 + 4) && (*(char *)(iVar3 + 0x1bc) != '\0')) &&
               (*(char *)(iVar5 + 0x20) == '\0'))) {
          if (uVar2 != 0) {
            return uVar2;
          }
          schedule();
        }
        finish_wait(iVar3 + 0x28,auStack_3c);
      }
      if (*(char *)(iVar3 + 0x1bc) == '\0') {
        return 0xffffffed;
      }
      cVar1 = *(char *)(iVar5 + 0x20);
    }
  }
  return 0xffffffed;
}
